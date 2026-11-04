#version 450
layout(set = 0, binding = 0) uniform sampler2D u_tex;
layout(location = 0) in vec2 v_uv;
layout(location = 1) in vec4 v_col;
layout(location = 2) in vec4 v_tint;
layout(location = 3) in vec4 v_aux;
layout(location = 0) out vec4 o_col;
// SH_SPRITE_FILL: only texture v <= aux.x (_FillAmount) shows; the shader graph applies the colour twice
void main() {
    vec4 t = texture(u_tex, v_uv);
    float a = t.a * step(v_uv.y, v_aux.x);
    if (a <= 0.0) discard;
    o_col = vec4(t.rgb * v_col.rgb * v_col.rgb, a * v_col.a);
}
