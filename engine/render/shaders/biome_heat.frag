#version 450
#extension GL_GOOGLE_include_directive : require
// PS_BIOME_HEAT (biome_common.glsl): the scene wobbles sideways, with a faint copy beside it, tinted towards the heat
// colours where there is heat (or everywhere under a hallucinogen). It reads the scene and redraws it.
// No branch: a branch turns xost's optimiser off for the whole shader.
layout(set = 0, binding = 1) uniform sampler2D u_scene;
layout(set = 0, binding = 2) uniform sampler2D u_mask;
#include "biome_common.glsl"

// the scene at a point of the screen with y up (the scene image's first row is the top)
vec3 scene(vec2 p) {
    return texture(u_scene, vec2(p.x, 1.0 - p.y)).rgb;
}

void main() {
    vec2 uv = screen_uv();
    vec2 halfView = half_view();
    vec2 world = world_at(uv);
    float time = u.time.x;
    vec2 o = u.texel.xy;
    vec2 muv = mask_uv(uv);
    float m = texture(u_mask, muv).r;
    vec2 shimmer = max(vec2(m * u.heat.x, u.heat.x * u.heat.y), vec2(u.heat.z));
    float heat = m * 4.0;
    heat += (texture(u_mask, muv + vec2(0.0, -o.y)).r + texture(u_mask, muv + vec2(-o.x, 0.0)).r +
             texture(u_mask, muv + vec2(o.x, 0.0)).r + texture(u_mask, muv + vec2(0.0, o.y)).r) * 2.0;
    heat += texture(u_mask, muv - o).r + texture(u_mask, muv + vec2(o.x, -o.y)).r + texture(u_mask, muv + vec2(-o.x, o.y)).r +
            texture(u_mask, muv + o).r;
    heat = exp2(log2(max(heat * 0.0625, 1e-8)) * 0.85);
    float wobble = sin(wrap_pi(time * 4.0 + world.y * 1.5)) * 0.55 + sin(wrap_pi(time * 2.0 + world.y * 0.5)) * 0.3;
    vec2 shifted = world + vec2(wobble * shimmer.y * shimmer.x * u.heat.w, 0.0);
    vec2 p = (shifted - camera_now()) / halfView * 0.5 + 0.5;
    vec3 c0 = scene(p);
    vec3 ghost = scene(p + vec2(shimmer.y * heat * u.heat2.x, 0.0));
    vec3 c = mix(c0, ghost, u.heat2.y);
    float hc = min(heat, 1.0);
    float core = exp2(log2(max(hc, 1e-8)) * 1.8);
    float mid = sin(wrap_pi(hc * 3.1415925)) * (1.0 - core) * 0.25;
    vec3 tint = mix(mix(u.heatEdge.rgb, u.heatCore.rgb, core), u.heatMid.rgb, mid);
    float ht = clamp(heat * u.heat.y, 0.0, 1.0);
    c += (tint - 1.0) * (ht * ht * (3.0 - 2.0 * ht) * u.heat2.z);
    vec3 contrasted = clamp((c - 0.5) * u.heat2.w + 0.5, 0.0, 1.0);
    c = mix(c, contrasted, step(0.000001, abs(u.heat2.w - 1.0)));
    // the original's "no shimmer here": the plain scene
    float on = step(0.001, shimmer.x) * (1.0 - step(shimmer.y, 0.0));
    o_col = vec4(mix(scene(uv), c, on), 1.0);
}
