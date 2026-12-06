#ifndef GPUMESH_H
#define GPUMESH_H

#include <glad/gl.h>

#include "MyEngine/Renderer/Mesh.h"
class GpuMesh {

private:
  GLuint m_VAO = 0;
  GLuint m_VBO = 0;
  GLuint m_EBO = 0;

  GLsizei m_indexCount;

public:
  GpuMesh(const Mesh &m);
  GpuMesh();
  ~GpuMesh();

  GpuMesh(const GpuMesh &) = delete;
  GpuMesh &operator=(const GpuMesh &) = delete;

  GLuint getVAO() const;
  GLsizei getIndexCount() const;
};

#endif
