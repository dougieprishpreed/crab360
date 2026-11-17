#version 450
#extension GL_GOOGLE_include_directive : require
// PS_BIOME_RAIN (biome_common.glsl): the rain's three layers of drops, alpha-blended over the scene where the mask has
// rain.
layout(set = 0, binding = 1) uniform sampler2D u_mask;
layout(set = 0, binding = 2) uniform sampler2D u_rain;
#include "biome_common.glsl"

// One rain layer: a drop placed in some of the blocks, falling at the layer's speed (varied per block). Whether a
// block shows its drop changes a little every 1/60 s. Cells taken modulo 289 keep the float maths exact.
vec4 rain_layer(vec2 world, float t, float frame, vec4 a, vec4 b, vec4 color, float salt) {
    float strength = u.rain.x * a.x;
    float speed = u.rain.y * a.z;
    vec2 block = u.rainBlock.xy;
    vec2 cameraBlock = floor(u.camera.xy / block);
    vec2 rel = world + vec2(0.0, speed * t) - cameraBlock * block;
    vec2 cell = mod(floor(rel / block) + cameraBlock, 289.0);
    float hx = hash(cell + vec2(salt, 3.1));
    float hy = hash(cell + vec2(salt + 11.7, 7.3));
    float hv = hash(cell + vec2(salt + 23.9, 1.9));
    float tight = clamp(u.rain.w * 0.85, 0.0, 1.0);
    vec2 drop = vec2(mix(hx, 0.5, tight) * block.x, hy * block.y) * 0.6 + block * 0.2;
    float dropSpeed = speed * mix(1.0 - b.y, 1.0 + b.y, hv);
    vec2 rel2 = world + vec2(0.0, dropSpeed * t) - cameraBlock * block;
    vec2 p = (rel2 - floor(rel2 / block) * block - drop) / max(a.w, 0.0001) + 0.5;
    float h1 = hash(cell + vec2(salt + 31.3, 5.7));
    float h2 = hash(cell + vec2(salt + 47.1, 2.3));
    float h3 = hash(cell + vec2(mod(frame, 241.0) * 1.618, mod(frame, 199.0) * 0.731) + vec2(salt + 59.9, 8.9));
    float h4 = hash(cell + vec2(salt + 71.5, 4.1));
    float keep = inside01(p) * (1.0 - step(a.y, 0.0)) * (1.0 - step(strength, 0.0));
    keep *= step(fract(h1 * 0.4 + h2 + h3 * 0.25), u.rain.z * a.y);
    keep *= step(fract(h4 + h1 * 0.33 + h3 * 0.2), strength);
    float column = floor(hash(cell + vec2(salt + 83.3, 6.6)) * 22.0);
    float row = clamp(floor(b.x + 0.5), 0.0, 2.0);
    vec4 tex = texture(u_rain, atlas_uv(column, row, p, u.atlasTexel.zw));
    keep *= 1.0 - step(tex.a, 0.0);
    return tex * color * keep;
}

void main() {
    vec2 uv = screen_uv();
    vec2 world = world_at(uv);
    float mask = texture(u_mask, mask_uv(uv)).g;
    float t = floor(u.time.x * u.time.y) / u.time.y;
    float frame = floor(u.time.x * 60.0);
    vec4 r = rain_layer(world, t, frame, u.rainBackA, u.rainBackB, u.rainBackColor, 0.0) +
             rain_layer(world, t, frame, u.rainMidA, u.rainMidB, u.rainMidColor, 100.0) +
             rain_layer(world, t, frame, u.rainForeA, u.rainForeB, u.rainForeColor, 200.0);
    float rainAlpha = clamp(mask * r.a * u.time.z, 0.0, 1.0);
    o_col = vec4(mask * r.rgb, rainAlpha);
}
