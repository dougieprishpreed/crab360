#version 450
// SH_SPRITE at BM_ALPHA for a faint batch on the console, first of two passes: what lies under the sprite times
// (1 - alpha), blended as dst * (1 - src colour). The console's 2_10_10_10 target rounds a fragment's alpha to its own
// 2 bits before it blends (xsdk's docs/HARDWARE.md: alpha 0.25 blends as 1/3), so a weather cover's faint fill (alpha
// 0.18 and less) vanished and its outline came out at 1/3; through the colour channels the alpha keeps 10 bits.
// sprite_soft_add.frag adds the sprite's colour times its alpha after this.
layout(set = 0, binding = 0) uniform sampler2D u_tex;
layout(location = 0) in vec2 v_uv;
layout(location = 1) in vec4 v_col;
layout(location = 2) in vec4 v_tint;
layout(location = 3) in vec4 v_aux;
layout(location = 0) out vec4 o_col;
void main() {
    float a = texture(u_tex, v_uv).a * v_col.a;
    o_col = vec4(a, a, a, 0.0);
}
