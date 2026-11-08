#version 450
// SH_MIRAGE_FADE: the game's Custom/URP2D/MirageFade sprite shader. As _Fade (aux.x) rises the sprite turns
// transparent, and the parts where the noise mask (texture 1, sampled at the sprite's texture coordinates) is below
// the fade go first, by _MaskStrength (aux.y).
layout(set = 0, binding = 0) uniform sampler2D u_tex;
layout(set = 0, binding = 1) uniform sampler2D u_mask;
layout(location = 0) in vec2 v_uv;
layout(location = 1) in vec4 v_col;
layout(location = 2) in vec4 v_tint;
layout(location = 3) in vec4 v_aux;
layout(location = 0) out vec4 o_col;

void main() {
    vec4 t = texture(u_tex, v_uv) * v_col;
    if (t.a <= 0.001) discard;
    float fade = clamp(v_aux.x, 0.0, 1.0);
    float mask = texture(u_mask, clamp(v_uv, 0.0, 1.0)).r;
    float a = clamp((1.0 - fade) - step(mask, fade) * fade * v_aux.y, 0.0, 1.0);
    o_col = vec4(t.rgb, t.a * a);
}
