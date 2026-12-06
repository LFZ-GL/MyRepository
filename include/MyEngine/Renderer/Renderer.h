#ifndef RENDERER_H
#define RENDERER_H
#include "MyEngine/Renderer/GpuMesh.h"
#include "MyEngine/Renderer/shader.h"

class Renderer {

private:
  const Shader &m_shader;
  const GpuMesh &m_gpuMesh;

public:
  Renderer(const Shader &shader, const GpuMesh &gpmesh);

  void draw();
};

#endif
