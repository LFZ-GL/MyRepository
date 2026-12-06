#include <glad/gl.h>

#include "MyEngine/Renderer/GpuMesh.h"
#include "MyEngine/Renderer/Renderer.h"
#include <GLFW/glfw3.h>

Renderer::Renderer(const Shader &shader, const GpuMesh &gpmesh)
    : m_shader(shader), m_gpuMesh(gpmesh) {}

void Renderer::draw() {
  m_shader.use();
  glBindVertexArray(m_gpuMesh.getVAO());
  glDrawElements(GL_TRIANGLES, m_gpuMesh.getIndexCount(), GL_UNSIGNED_INT,
                 nullptr);
  glBindVertexArray(0);
}
