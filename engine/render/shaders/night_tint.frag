#version 450
// PS_NIGHT_TINT: the game's Night Tint shader (multiplied over the scene): white by day, the tint at full night
layout(set = 0, binding = 0, std140) uniform NightTint {
    vec4 tint;          // rgb = _Tint (linear)
    vec4 progress;      // x = _Night_Progress
} u;
layout(location = 0) in vec2 v_uv;
layout(location = 0) out vec4 o_col;

void main() {
    o_col = vec4(1.0 - u.progress.x * (1.0 - u.tint.rgb), 1.0);
}
