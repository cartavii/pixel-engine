#version 330 core

layout (location = 0) in vec2 a_Pos;
layout (location = 1) in vec4 a_Color;

// uniform float u_Depth;
// uniform mat4 u_Model;
uniform mat4 u_View;

out vec4 vertexColor;

void main() {
    gl_Position = u_View * vec4(a_Pos, 0.0, 1.0);
    vertexColor = a_Color;
}
