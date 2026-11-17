// The game's Hidden/Custom/BiomeShader (the BiomeWeather material's full-screen pass), drawn over the scene before the
// UI, as three passes so each effect costs only while it shows: PS_BIOME_HEAT (biome_heat.frag) redraws the scene with
// the heat's shimmer and tint, PS_BIOME_SNOW and PS_BIOME_RAIN blend the snowstorm's and the rain's layers over it
// (the original's c * (1 - a) + a * rgb, in the same order). The biome mask (WeatherController.UpdateBiomeMask)
// covers the camera's view: r = heat on sand, g = rain on grass, b = snow on snow.
// Differences from the compiled original: the mask is read through a linear sampler (the original filters its point
// samples by hand), and the rain's cells are hashed with float maths (the original's integer hash is out of reach of
// Xenos pixel shaders), so drops fall in other places than on PC with the same look.
// A pass declares its samplers (u_scene, u_mask, u_snow, u_rain as it uses them) before including this file.
layout(set = 0, binding = 0, std140) uniform Weather {
    vec4 camera;        // xy = _CameraWorldPos, z = _OrthoSize, w = _Aspect
    vec4 time;          // x = _Time.y, y = _FrameRate, z = _Opacity
    vec4 texel;         // xy = the mask's texel size, zw = how far the camera moved since the mask was made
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

// a frame of a 22 x 3 atlas: column, row, the point in the frame, the atlas's texel size
vec2 atlas_uv(float column, float row, vec2 p, vec2 texel) {
    vec2 frame = vec2(0.045454547, 0.33333334);
    vec2 lo = vec2(column, row) * frame + texel;
    vec2 hi = vec2(column, row) * frame + frame - texel;
    return lo + clamp(p, vec2(0.0001), vec2(0.9999)) * (hi - lo);
}

// the original's screen uv (y up) and the world point under the pixel
vec2 screen_uv() {
    return vec2(v_uv.x, 1.0 - v_uv.y);
}

vec2 half_view() {
    return vec2(u.camera.z * u.camera.w, u.camera.z);
}

// The camera as it draws: the mask (and the camera values with it) is made in WeatherController's LateUpdate, and the
// camera may move after it; a slow frame on the console moved it far enough to draw rain over the snow beside grass.
vec2 camera_now() {
    return u.camera.xy + u.texel.zw;
}

vec2 world_at(vec2 uv) {
    return camera_now() + (uv * 2.0 - 1.0) * half_view();
}

// where a point of the screen lies in the mask
vec2 mask_uv(vec2 uv) {
    return uv + u.texel.zw / (2.0 * half_view());
}
