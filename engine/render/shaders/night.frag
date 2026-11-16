#version 450
// PS_NIGHT: the game's Night Shader (a Shader Graph, alpha-blended over the scene): darkness closing in on the player
// as night falls, a pixelated noise overlaid on the tint, with the night eyes camera's picture (texture 2) showing red
// through it. The blend over the scene is done here, from a copy of the scene (texture 1), and written opaque: the
// console's 2_10_10_10 target rounds a blended fragment's alpha to 2 bits, which drew the darkness's edge as three
// hard rings. The noise is Shader Graph's Simple Noise with a float hash in place of its integer one (out of reach
// of Xenos pixel shaders): the same kind of noise, a different pattern.
layout(set = 0, binding = 0, std140) uniform Night {
    vec4 a;             // x = _Noise_Pixelate_Factor, y = _Screen_Ratio, z = _Visible_Viewport_Ratio, w = _Visibe_Viewport_Radius
    vec4 b;             // x = _Gradient_Width, y = _Gradient_Radius, zw = _Visibe_Viewport_Center
    vec4 tint;          // rgb = _Tint (linear)
    vec4 c;             // x = _Noise_speed, y = _Night_Progress, z = time
} u;
layout(set = 0, binding = 1) uniform sampler2D u_scene;
layout(set = 0, binding = 2) uniform sampler2D u_eyes;
layout(location = 0) in vec2 v_uv;
layout(location = 0) out vec4 o_col;

float hash(vec2 p) {
    vec2 q = fract(p * vec2(123.34, 456.21));
    q += dot(q, q + 45.32);
    return fract(q.x * q.y);
}

float value_noise(vec2 p) {
    vec2 i = floor(p);
    vec2 f = fract(p);
    f = f * f * (3.0 - 2.0 * f);
    float bottom = mix(hash(i), hash(i + vec2(1.0, 0.0)), f.x);
    float top = mix(hash(i + vec2(0.0, 1.0)), hash(i + vec2(1.0, 1.0)), f.x);
    return mix(bottom, top, f.y);
}

float smooth01(float x) {
    x = clamp(x, 0.0, 1.0);
    return x * x * (3.0 - 2.0 * x);
}

void main() {
    vec2 uv = vec2(v_uv.x, 1.0 - v_uv.y);           // the original's screen uv: y up
    // the noise steps through five offsets, one a second
    float t = u.c.z * u.c.x;
    float step5 = floor(t - 5.0 * floor(t * 0.2));
    vec2 p = floor(vec2(uv.x * u.a.y, uv.y) * u.a.x) / u.a.x + step5 * 0.094140626;
    float n = value_noise(p * 62.5) * 0.5 + value_noise(p * 125.0) * 0.25 + value_noise(p * 250.0) * 0.125;
    // overlay blend of the noise on the tint, at 150%
    vec3 lo = 2.0 * n * u.tint.rgb;
    vec3 hi = 1.0 - 2.0 * (1.0 - u.tint.rgb) * (1.0 - n);
    vec3 col = mix(hi, lo, step(u.tint.rgb, vec3(0.5)));
    col = (col - u.tint.rgb) * 1.5 + u.tint.rgb;
    col.r += texture(u_eyes, v_uv).r;
    vec2 d = uv - u.b.zw;
    d.x *= u.a.z;
    float dist = sqrt(dot(d, d));                   // (xost's optimiser gets length() wrong here: all dark)
    float outer = min(smooth01(dist / (u.b.x + u.b.y)) * step(u.a.w, dist), 1.0);
    float closing = smooth01((dist - (1.0 - u.c.y)) / u.b.x);
    float a = outer * closing;
    vec3 scene = texture(u_scene, v_uv).rgb;
    o_col = vec4(scene + (col - scene) * a, 1.0);
}
