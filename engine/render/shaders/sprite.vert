#version 450
// Every sprite shader's vertex stage (rhi_vk.cpp). The view-projection comes as its columns in the push
// constants: a mat4 copied anywhere but a block member is miscompiled by xost (docs/XSDK_PLAN.md).
// Colours arrive as sRGB bytes and blend in linear light, as in the game (a linear colour space project).
layout(push_constant) uniform Frame { vec4 col0; vec4 col1; vec4 col2; vec4 col3; } frame;
layout(location = 0) in vec3 a_pos;
layout(location = 1) in vec2 a_uv;
layout(location = 2) in vec4 a_col;
layout(location = 3) in vec4 a_tint;
layout(location = 4) in vec4 a_aux;
layout(location = 0) out vec2 v_uv;
layout(location = 1) out vec4 v_col;
layout(location = 2) out vec4 v_tint;
layout(location = 3) out vec4 v_aux;

vec3 srgb_to_linear(vec3 c) {
    return mix(c / 12.92, pow((c + 0.055) / 1.055, vec3(2.4)), greaterThan(c, vec3(0.04045)));
}

void main() {
    vec4 p = frame.col0 * a_pos.x + frame.col1 * a_pos.y + frame.col3;   // z = 0, w = 1
    gl_Position = vec4(p.x, -p.y, 0.0, p.w);                             // Vulkan's y points down
    v_uv = a_uv;
    v_col = vec4(srgb_to_linear(a_col.rgb), a_col.a);
    v_tint = vec4(srgb_to_linear(a_tint.rgb), a_tint.a);
    v_aux = a_aux;
}
