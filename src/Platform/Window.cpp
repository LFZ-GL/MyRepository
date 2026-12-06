#include <glad/gl.h>

#include "MyEngine/Platform/Window.h"
#include <GLFW/glfw3.h>
#include <iostream>
#include <stdexcept>

Window::Window(const int w, const int h, const std::string &name)
    : m_width(w), m_height(h), m_name(name) {
  if (glfwInit() == 0) {
    throw std::runtime_error("No se pudo iniciar GLFW");
  }
  glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
  glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
  glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

  m_window = glfwCreateWindow(m_width, m_height, m_name.c_str(), NULL, NULL);
  if (m_window == NULL) {
    m_window = nullptr;
    glfwTerminate();
    throw std::runtime_error("No se pudo crear la ventana con glfw");
  }
  glfwMakeContextCurrent(m_window);

  if (!gladLoadGL((GLADloadfunc)glfwGetProcAddress)) {
    glfwDestroyWindow(m_window);
    glfwTerminate();
    throw std::runtime_error("Error al cargar GLAD");
  }
  std::cout << "Check\n";
}

Window::~Window() {
  glfwDestroyWindow(m_window);
  glfwTerminate();
}

bool Window::shouldClose() const { return glfwWindowShouldClose(m_window); }

void Window::swapBuffers() const { glfwSwapBuffers(m_window); }

void Window::pollEvents() const { glfwPollEvents(); }
