#version 450
// SH_SPRITE on the console: as sprite.frag, with the alpha dithered over a 4x4 ordered pattern into the thirds a
// 2_10_10_10 target keeps. Xenos rounds a fragment's colour to its target's bits before it blends (xsdk's
// docs/HARDWARE.md: alpha 0.25 blends as 1/3), so soft alpha (a weather cover's faint fill, shadows, fades) would
// come out in hard steps or vanish; dithered, it averages right. Alpha 0 and 1 (most pixel art) pass unchanged.
layout(set = 0, binding = 0) uniform sampler2D u_tex;
layout(location = 0) in vec2 v_uv;
layout(location = 1) in vec4 v_col;
layout(location = 2) in vec4 v_tint;
layout(location = 3) in vec4 v_aux;
layout(location = 0) out vec4 o_col;

// the 2x2 Bayer cell (0 2 / 3 1) at i, j in 0..1
float bayer2(float i, float j) {
    float v = 2.0 * i + 3.0 * j;
    return v - 4.0 * floor(v * 0.25);
}

void main() {
    vec4 c = texture(u_tex, v_uv) * v_col;
    vec2 p = floor(gl_FragCoord.xy);
    vec2 q = p - 4.0 * floor(p * 0.25);                 // 0..3
    vec2 lo = q - 2.0 * floor(q * 0.5);                 // 0..1
    vec2 hi = floor(q * 0.5);                           // 0..1
    float t = (4.0 * bayer2(lo.x, lo.y) + bayer2(hi.x, hi.y) + 0.5) * 0.0625;
    float a = clamp(floor(c.a * 3.0 + t) * 0.33333334, 0.0, 1.0);
    o_col = vec4(mix(c.rgb, v_tint.rgb, v_tint.a), a);
}
