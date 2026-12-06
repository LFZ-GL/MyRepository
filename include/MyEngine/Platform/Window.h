#ifndef WINDOW_H
#define WINDOW_H

#include <GLFW/glfw3.h>
#include <string>

class Window {
private:
  GLFWwindow *m_window = nullptr;
  int m_width = 0;
  int m_height = 0;
  std::string m_name;

public:
  Window(int w, int h, const std::string &name);
  ~Window();

  bool shouldClose() const;
  void swapBuffers() const;
  void pollEvents() const;

  Window(const Window &) = delete;
  Window &operator=(const Window &) = delete;

  int getWidth() const;
  int getHeight() const;
};

#endif
