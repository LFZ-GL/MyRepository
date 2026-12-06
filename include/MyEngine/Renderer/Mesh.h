
#ifndef MESH_H
#define MESH_H

#include "MyEngine/Utils/vertex.h"
#include <vector>

class Mesh {

private:
  const std::vector<Vertex> m_vertices;
  const std::vector<unsigned int> m_indices;

public:
  Mesh(std::vector<Vertex> const &v, std::vector<unsigned int> const &i);
  Mesh();

  const std::vector<Vertex> &getVertices() const;
  const std::vector<unsigned int> &getIndices() const;
};

#endif
