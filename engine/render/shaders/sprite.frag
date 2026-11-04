#version 450
layout(set = 0, binding = 0) uniform sampler2D u_tex;
layout(location = 0) in vec2 v_uv;
layout(location = 1) in vec4 v_col;
layout(location = 2) in vec4 v_tint;
layout(location = 3) in vec4 v_aux;
layout(location = 0) out vec4 o_col;
// SH_SPRITE: texture * vertex colour, then the hit-flash tint
void main() {
    vec4 c = texture(u_tex, v_uv) * v_col;
    o_col = vec4(mix(c.rgb, v_tint.rgb, v_tint.a), c.a);
}
