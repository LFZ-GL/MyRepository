#include "MyEngine/Renderer/Mesh.h"

Mesh::Mesh(std::vector<Vertex> const &v, std::vector<unsigned int> const &i)
    : m_indices(i), m_vertices(v) {}

const std::vector<Vertex> &Mesh::getVertices() const { return m_vertices; }

const std::vector<unsigned int> &Mesh::getIndices() const { return m_indices; }
