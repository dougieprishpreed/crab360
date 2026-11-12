#version 450
layout(set = 0, binding = 0) uniform sampler2D u_tex;
layout(location = 0) in vec2 v_uv;
layout(location = 1) in vec4 v_col;
layout(location = 2) in vec4 v_tint;
layout(location = 3) in vec4 v_aux;
layout(location = 0) out vec4 o_col;
// SH_HOLOGRAM: the game's Custom/URP/HolographicHLSL (rebuilt from its compiled pixel program): the texture wobbles in
// waves while a hue-cycling emission pulses over it. Parameters:
//   aux.x = _DistortionStrength, aux.y = _UnscaledTime, aux.z = frac(_EmissionHueSpeed * time), aux.w = _WaveFrequency.x
//   col.rgb = _EmissionColor
// _ScrollSpeed is the game's one Holographic material's (0.003, 0.1). Like the game's shader it ignores the vertex
// colour's alpha.

// xost's sin / cos are right only in -pi..pi
float wrap_pi(float x) {
    return x - 6.28318531 * floor(x * 0.159154943 + 0.5);
}

void main() {
    float dist = v_aux.x;
    float t = v_aux.y;
    vec2 uv = v_uv + vec2(0.003, 0.1) * t;
    float a = cos(wrap_pi(uv.x * 10.0 + t * 1.5)) * dist * 0.6;
    float w = uv.y * v_aux.w;
    float pulse = sin(wrap_pi(w * 0.5 + t)) * 0.5 + 0.5;
    float offx = sin(wrap_pi(w)) * dist * 0.8 + a;
    float offy = sin(wrap_pi(uv.x * 15.0 - t)) * dist * 0.4;
    vec4 tex = texture(u_tex, fract(uv + vec2(offx, offy)));
    vec3 hue = clamp(abs(fract(v_aux.z + vec3(1.0, 0.666667, 0.333333)) * 6.0 - 3.0) - 1.0, 0.0, 1.0);
    vec3 emission = hue * v_col.rgb * pulse;
    o_col = vec4(clamp(emission * 0.5, 0.0, 1.0) + tex.rgb, pulse * 0.5 + 0.5);
}
