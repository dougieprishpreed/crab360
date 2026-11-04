#version 450
// Encodes the linear scene as sRGB for the display (the swapchain is UNORM on every platform)
layout(set = 0, binding = 0) uniform sampler2D u_scene;
layout(location = 0) in vec2 v_uv;
layout(location = 0) out vec4 o_col;
void main() {
    vec3 c = clamp(texture(u_scene, v_uv).rgb, 0.0, 1.0);
    vec3 s = mix(c * 12.92, 1.055 * pow(c, vec3(1.0 / 2.4)) - 0.055, greaterThan(c, vec3(0.0031308)));
    o_col = vec4(s, 1.0);
}
