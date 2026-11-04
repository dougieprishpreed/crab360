#version 450
layout(set = 0, binding = 0) uniform sampler2D u_tex;
layout(location = 0) in vec2 v_uv;
layout(location = 1) in vec4 v_col;
layout(location = 2) in vec4 v_tint;
layout(location = 3) in vec4 v_aux;
layout(location = 0) out vec4 o_col;
// SH_WATER_LEVEL: hides the sprite below a wavy line around texture v = aux.x (edge width aux.y =
// _spriteFactor, aux.z = time); the tint is _ColourTint, applied as linear light

// xost's cos is right only in -pi..pi
float wrap_pi(float x) {
    return x - 6.28318531 * floor(x * 0.159154943 + 0.5);
}

void main() {
    vec4 t = texture(u_tex, v_uv);
    float wave = (cos(wrap_pi((v_aux.z * 0.005 + v_uv.x) * 1622.0)) + 6.32) * 0.087108;
    // (an edge of width 0 would divide by 0, and xost's selects pass a NaN on even from the side not taken)
    float edge = max(v_aux.y * 0.2, 0.0001);
    float h = smoothstep(v_aux.x - edge, v_aux.x + edge, v_uv.y);
    float a = t.a * v_col.a * step(wave, h);
    if (a <= 0.0) discard;
    vec3 c = t.rgb * v_col.rgb;
    vec3 ll = mix(min(2.0 * (v_tint.rgb - 0.5) + c, vec3(1.0)), max(2.0 * v_tint.rgb + c - 1.0, vec3(0.0)),
                  lessThan(v_tint.rgb, vec3(0.5)));
    o_col = vec4(mix(c, ll, v_tint.a), a);
}
