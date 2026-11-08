#version 450
// PS_BIOME_WEATHER: the game's Hidden/Custom/BiomeShader (the BiomeWeather material's full-screen pass), drawn over
// the scene before the UI. The biome mask (WeatherController.UpdateBiomeMask) covers the camera's view: r = heat on
// sand, g = rain on grass, b = snow on snow. Heat shimmers and tints the scene; three snowstorm layers of flakes
// drift with the wind and three rain layers fall, all blended over it by the mask.
// Differences from the compiled original: the mask is read through a linear sampler (the original filters its point
// samples by hand), and the rain's cells are hashed with float maths (the original's integer hash is out of reach of
// Xenos pixel shaders), so drops fall in other places than on PC with the same look.
layout(set = 0, binding = 0, std140) uniform Weather {
    vec4 camera;        // xy = _CameraWorldPos, z = _OrthoSize, w = _Aspect
    vec4 time;          // x = _Time.y, y = _FrameRate, z = _Opacity
    vec4 texel;         // xy = the mask's texel size, zw = unused
    vec4 atlasTexel;    // xy = _SpriteTex_TexelSize.xy, zw = _RainTex_TexelSize.xy
    vec4 heat;          // x = _GlobalHeatwaveShimmerStrength, y = _HeatwaveStrength, z = _HallucinogenicStrength, w = _HeatwaveIntensity
    vec4 heat2;         // x = _HeatGhostStrength, y = _HeatGhostBlend, z = _HeatTintStrength, w = _HeatContrast
    vec4 heatCore;      // linear colours
    vec4 heatMid;
    vec4 heatEdge;
    vec4 snow;          // x = _SnowstormGlobalSpeedMultiplier, y = _SnowstormGlobalDensityMultiplier, z = _WindDirY
    vec4 backA;         // snow layers: x = speed, y = wind x, z = density, w = strength
    vec4 backB;         //   x = scale, y = atlas row, z = speed variance
    vec4 backColor;
    vec4 midA;
    vec4 midB;
    vec4 midColor;
    vec4 foreA;
    vec4 foreB;
    vec4 foreColor;
    vec4 glow;          // x = _ForeGlowIntensity, y = _ForeGlowRandomMin, z = _ForeGlowRandomMax
    vec4 glowColor;
    vec4 rain;          // x = _RainGlobalStrengthMultiplier, y = _RainGlobalSpeedMultiplier, z = _RainGlobalDensityMultiplier, w = _RainHorizontalTightness
    vec4 rainBlock;     // xy = _RainBlockSizeX / Y
    vec4 rainBackA;     // rain layers: x = strength, y = density, z = speed, w = scale
    vec4 rainBackB;     //   x = atlas row, y = speed variance
    vec4 rainBackColor;
    vec4 rainMidA;
    vec4 rainMidB;
    vec4 rainMidColor;
    vec4 rainForeA;
    vec4 rainForeB;
    vec4 rainForeColor;
} u;
layout(set = 0, binding = 1) uniform sampler2D u_scene;
layout(set = 0, binding = 2) uniform sampler2D u_mask;
layout(set = 0, binding = 3) uniform sampler2D u_snow;
layout(set = 0, binding = 4) uniform sampler2D u_rain;
layout(location = 0) in vec2 v_uv;
layout(location = 0) out vec4 o_col;

// xost's sin is right only in -pi..pi
float wrap_pi(float x) {
    return x - 6.28318531 * floor(x * 0.159154943 + 0.5);
}

// the snowstorm's cell hash
float hash(vec2 p) {
    vec2 q = fract(p * vec2(123.34, 456.21));
    q += dot(q, q + 45.32);
    return fract(q.x * q.y);
}

// 1 where 0 < v < 1 on both axes
float inside01(vec2 v) {
    return (1.0 - step(v.x, 0.0)) * (1.0 - step(v.y, 0.0)) * (1.0 - step(1.0, v.x)) * (1.0 - step(1.0, v.y));
}

// the scene at a point of the screen with y up (the scene image's first row is the top)
vec3 scene(vec2 p) {
    return texture(u_scene, vec2(p.x, 1.0 - p.y)).rgb;
}

// a frame of a 22 x 3 atlas: column, row, the point in the frame, the atlas's texel size
vec2 atlas_uv(float column, float row, vec2 p, vec2 texel) {
    vec2 frame = vec2(0.045454547, 0.33333334);
    vec2 lo = vec2(column, row) * frame + texel;
    vec2 hi = vec2(column, row) * frame + frame - texel;
    return lo + clamp(p, vec2(0.0001), vec2(0.9999)) * (hi - lo);
}

// One snowstorm layer: a flake in some of the 4-unit cells, drifting along the wind in steps of 1 / _FrameRate.
// The flake keeps the cell it has at the layer's speed while its own speed varies.
vec4 snow_layer(vec2 world, float t, vec4 a, vec4 b, vec3 color, vec2 varianceSalt, out float glowRandom) {
    float speed = u.snow.x * a.x;
    vec2 wind = vec2(a.y, u.snow.z);
    float len2 = dot(wind, wind);
    vec2 dir = mix(vec2(1.0, -0.3), wind * inversesqrt(max(len2, 1e-20)), step(1e-20, len2));
    float flip = 1.0 - step(dir.x, 0.0);
    vec2 cell = floor((world - dir * speed * t) * 0.25);
    vec2 jitter = vec2(hash(cell + 701.7), hash(cell + 720.89)) * 2.8 + 0.6;
    float v = b.z;
    float flakeSpeed = speed * mix(1.0 - v, 1.0 + v, hash(cell + varianceSalt));
    vec2 p = (fract((world - dir * flakeSpeed * t) * 0.25) * 4.0 - jitter) / max(b.x, 0.0001) + 0.5;
    p.x = mix(p.x, 1.0 - p.x, flip);
    float keep = inside01(p) * (1.0 - step(a.z, 0.0)) * (1.0 - step(a.w, 0.0));
    keep *= step(hash(cell), u.snow.y * a.z) * step(hash(cell + 37.23), a.w);
    float column = floor(hash(cell + 123.456) * 22.0);
    float row = clamp(floor(b.y + 0.5), 0.0, 2.0);
    vec4 tex = texture(u_snow, atlas_uv(column, row, p, u.atlasTexel.xy));
    glowRandom = hash(cell + 555.123) * (u.glow.z - u.glow.y) + u.glow.y;
    keep *= 1.0 - step(tex.a, 0.0);
    return vec4(tex.rgb * color, tex.a) * keep;
}

// the rain's cell hash: cells taken modulo 289 keep the float maths exact
float rain_hash(vec2 cell, vec2 salt) {
    return hash(cell + salt);
}

// One rain layer: a drop placed in some of the blocks, falling at the layer's speed (varied per block). Whether a
// block shows its drop changes a little every 1/60 s.
vec4 rain_layer(vec2 world, float t, float frame, vec4 a, vec4 b, vec4 color, float salt) {
    float strength = u.rain.x * a.x;
    float speed = u.rain.y * a.z;
    vec2 block = u.rainBlock.xy;
    vec2 cameraBlock = floor(u.camera.xy / block);
    vec2 rel = world + vec2(0.0, speed * t) - cameraBlock * block;
    vec2 cell = mod(floor(rel / block) + cameraBlock, 289.0);
    float hx = rain_hash(cell, vec2(salt, 3.1));
    float hy = rain_hash(cell, vec2(salt + 11.7, 7.3));
    float hv = rain_hash(cell, vec2(salt + 23.9, 1.9));
    float tight = clamp(u.rain.w * 0.85, 0.0, 1.0);
    vec2 drop = vec2(mix(hx, 0.5, tight) * block.x, hy * block.y) * 0.6 + block * 0.2;
    float dropSpeed = speed * mix(1.0 - b.y, 1.0 + b.y, hv);
    vec2 rel2 = world + vec2(0.0, dropSpeed * t) - cameraBlock * block;
    vec2 p = (rel2 - floor(rel2 / block) * block - drop) / max(a.w, 0.0001) + 0.5;
    float h1 = rain_hash(cell, vec2(salt + 31.3, 5.7));
    float h2 = rain_hash(cell, vec2(salt + 47.1, 2.3));
    float h3 = rain_hash(cell + vec2(mod(frame, 241.0) * 1.618, mod(frame, 199.0) * 0.731), vec2(salt + 59.9, 8.9));
    float h4 = rain_hash(cell, vec2(salt + 71.5, 4.1));
    float keep = inside01(p) * (1.0 - step(a.y, 0.0)) * (1.0 - step(strength, 0.0));
    keep *= step(fract(h1 * 0.4 + h2 + h3 * 0.25), u.rain.z * a.y);
    keep *= step(fract(h4 + h1 * 0.33 + h3 * 0.2), strength);
    float column = floor(rain_hash(cell, vec2(salt + 83.3, 6.6)) * 22.0);
    float row = clamp(floor(b.x + 0.5), 0.0, 2.0);
    vec4 tex = texture(u_rain, atlas_uv(column, row, p, u.atlasTexel.zw));
    keep *= 1.0 - step(tex.a, 0.0);
    return tex * color * keep;
}

void main() {
    vec2 uv = vec2(v_uv.x, 1.0 - v_uv.y);           // the original's screen uv: y up
    vec2 ndc = uv * 2.0 - 1.0;
    vec2 halfView = vec2(u.camera.z * u.camera.w, u.camera.z);
    vec2 world = u.camera.xy + ndc * halfView;
    vec3 mask = texture(u_mask, uv).rgb;
    float time = u.time.x;

    // heat: the scene wobbles sideways, with a faint copy beside it, tinted towards the heat colours
    vec2 shimmer = max(vec2(mask.r * u.heat.x, u.heat.x * u.heat.y), vec2(u.heat.z));
    vec3 c;
    if (shimmer.x > 0.001 && shimmer.y > 0.0) {
        vec2 o = u.texel.xy;
        float heat = texture(u_mask, uv).r * 4.0;
        heat += (texture(u_mask, uv + vec2(0.0, -o.y)).r + texture(u_mask, uv + vec2(-o.x, 0.0)).r +
                 texture(u_mask, uv + vec2(o.x, 0.0)).r + texture(u_mask, uv + vec2(0.0, o.y)).r) * 2.0;
        heat += texture(u_mask, uv - o).r + texture(u_mask, uv + vec2(o.x, -o.y)).r + texture(u_mask, uv + vec2(-o.x, o.y)).r +
                texture(u_mask, uv + o).r;
        heat = exp2(log2(max(heat * 0.0625, 1e-8)) * 0.85);
        float wobble = sin(wrap_pi(time * 4.0 + world.y * 1.5)) * 0.55 + sin(wrap_pi(time * 2.0 + world.y * 0.5)) * 0.3;
        vec2 shifted = world + vec2(wobble * shimmer.y * shimmer.x * u.heat.w, 0.0);
        vec2 p = (shifted - u.camera.xy) / halfView * 0.5 + 0.5;
        vec3 c0 = scene(p);
        vec3 ghost = scene(p + vec2(shimmer.y * heat * u.heat2.x, 0.0));
        c = mix(c0, ghost, u.heat2.y);
        float hc = min(heat, 1.0);
        float core = exp2(log2(max(hc, 1e-8)) * 1.8);
        float mid = sin(wrap_pi(hc * 3.1415925)) * (1.0 - core) * 0.25;
        vec3 tint = mix(mix(u.heatEdge.rgb, u.heatCore.rgb, core), u.heatMid.rgb, mid);
        float ht = clamp(heat * u.heat.y, 0.0, 1.0);
        c += (tint - 1.0) * (ht * ht * (3.0 - 2.0 * ht) * u.heat2.z);
        vec3 contrasted = clamp((c - 0.5) * u.heat2.w + 0.5, 0.0, 1.0);
        c = mix(c, contrasted, step(0.000001, abs(u.heat2.w - 1.0)));
    } else {
        c = scene(uv);
    }

    // snowstorm
    float t = floor(time * u.time.y) / u.time.y;
    float unusedGlow;
    float glowRandom;
    vec4 back = snow_layer(world, t, u.backA, u.backB, u.backColor.rgb, vec2(0.0), unusedGlow);
    vec4 midLayer = snow_layer(world, t, u.midA, u.midB, u.midColor.rgb, vec2(200.0, -200.0), unusedGlow);
    vec4 fore = snow_layer(world, t, u.foreA, u.foreB, u.foreColor.rgb, vec2(400.0, -400.0), glowRandom);
    float snowAlpha = clamp((back.a + midLayer.a + fore.a) * mask.b * u.time.z, 0.0, 1.0);
    vec3 glowRgb = fore.rgb * u.glow.x * u.glowColor.rgb * glowRandom * mask.b;
    vec3 snowRgb = (back.rgb + midLayer.rgb + fore.rgb) * mask.b + glowRgb;
    c = c * (1.0 - snowAlpha) + snowAlpha * snowRgb;

    // rain
    float frame = floor(time * 60.0);
    vec4 r = rain_layer(world, t, frame, u.rainBackA, u.rainBackB, u.rainBackColor, 0.0) +
             rain_layer(world, t, frame, u.rainMidA, u.rainMidB, u.rainMidColor, 100.0) +
             rain_layer(world, t, frame, u.rainForeA, u.rainForeB, u.rainForeColor, 200.0);
    float rainAlpha = clamp(mask.g * r.a * u.time.z, 0.0, 1.0);
    c = c * (1.0 - rainAlpha) + rainAlpha * (mask.g * r.rgb);
    o_col = vec4(c, 1.0);
}
