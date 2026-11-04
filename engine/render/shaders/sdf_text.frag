#version 450
layout(set = 0, binding = 0) uniform sampler2D u_tex;
layout(location = 0) in vec2 v_uv;
layout(location = 1) in vec4 v_col;
layout(location = 2) in vec4 v_tint;
layout(location = 3) in vec4 v_aux;
layout(location = 0) out vec4 o_col;
// SH_SDF_TEXT: aux.x = softness (in distance units), aux.y = threshold (0.5 = normal); colour = face
void main() {
    float d = texture(u_tex, v_uv).a;
    float w = max(v_aux.x, 0.001);
    float a = smoothstep(v_aux.y - w, v_aux.y + w, d);
    o_col = vec4(v_col.rgb, v_col.a * a);
}
