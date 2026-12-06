#include <glad/gl.h>

#include <GLFW/glfw3.h>

#include "MyEngine/Platform/Window.h"
#include "MyEngine/Renderer/GpuMesh.h"
#include "MyEngine/Renderer/Mesh.h"
#include "MyEngine/Renderer/Renderer.h"

int main() {

  std::vector<Vertex> vertices = {// Posición                 // Color
                                  {{-0.5f, -0.5f, 0.0f}, {1.0f, 0.0f, 0.0f}},
                                  {{0.5f, -0.5f, 0.0f}, {0.0f, 1.0f, 0.0f}},
                                  {{0.5f, 0.5f, 0.0f}, {0.0f, 0.0f, 1.0f}},
                                  {{-0.5f, 0.5f, 0.0f}, {1.0f, 1.0f, 0.0f}}};
  std::vector<unsigned int> indices = {0, 1, 2, 2, 3, 0};

  Window window(800, 600, "Test");

  Shader shader("resources/shaders/basic/vertexShader.vs",
                "resources/shaders/basic/fragmentShader.fs");

  Mesh mesh(vertices, indices);
  GpuMesh gpMesh(mesh);
  Renderer render(shader, gpMesh);

  while (!window.shouldClose()) {
    window.pollEvents();
    glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    render.draw();

    window.swapBuffers();
  }

  return 0;
}
