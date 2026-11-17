#version 450
#extension GL_GOOGLE_include_directive : require
// PS_BIOME_SNOW (biome_common.glsl): the snowstorm's three layers of flakes drifting with the wind, alpha-blended over
// the scene where the mask has snow.
layout(set = 0, binding = 1) uniform sampler2D u_mask;
layout(set = 0, binding = 2) uniform sampler2D u_snow;
#include "biome_common.glsl"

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

void main() {
    vec2 uv = screen_uv();
    vec2 world = world_at(uv);
    float mask = texture(u_mask, mask_uv(uv)).b;
    float t = floor(u.time.x * u.time.y) / u.time.y;
    float unusedGlow;
    float glowRandom;
    vec4 back = snow_layer(world, t, u.backA, u.backB, u.backColor.rgb, vec2(0.0), unusedGlow);
    vec4 midLayer = snow_layer(world, t, u.midA, u.midB, u.midColor.rgb, vec2(200.0, -200.0), unusedGlow);
    vec4 fore = snow_layer(world, t, u.foreA, u.foreB, u.foreColor.rgb, vec2(400.0, -400.0), glowRandom);
    float snowAlpha = clamp((back.a + midLayer.a + fore.a) * mask * u.time.z, 0.0, 1.0);
    vec3 glowRgb = fore.rgb * u.glow.x * u.glowColor.rgb * glowRandom * mask;
    vec3 snowRgb = (back.rgb + midLayer.rgb + fore.rgb) * mask + glowRgb;
    o_col = vec4(snowRgb, snowAlpha);
}
