#include <stdio.h>
#include <GLFW/glfw3.h>
int main(void)
{
    if (!glfwInit())
    {
        printf("error initiallizing GLFW");
        return -1;
    }
    GLFWwindow *window = glfwCreateWindow(1280, 720, "", NULL, NULL);
    glfwMakeContextCurrent(window);
    while (!glfwWindowShouldClose(window))
    {
        glClear(GL_COLOR_BUFFER_BIT);
        glClearColor(0.1f, 0.1f, 0.1f, 1.0f);
        glfwPollEvents();
        glfwSwapBuffers(window);
    }
    glfwDestroyWindow(window);
    glfwTerminate();
    return 0;
}
