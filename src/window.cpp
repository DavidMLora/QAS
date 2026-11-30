#include <iostream>
#include <glad/gl.h>
#include <GLFW/glfw3.h>
static void key_callback(GLFWwindow* window, int key, int scancode, int action, int mods);
static void framebuffer_size_callback(GLFWwindow* window, int width, int height);


int main(){
    int width{}, height{};
    if(!glfwInit()){
        std::cerr << "Failed to initialize GLFW" << std::endl;
        return 1;
    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);

    glfwWindowHint(
        GLFW_OPENGL_PROFILE, 
        GLFW_OPENGL_CORE_PROFILE
    );

    GLFWwindow* window = glfwCreateWindow(
        1280, 
        720, 
        "QAS", 
        nullptr, 
        nullptr
    );

    if(window == nullptr){
        std::cerr << "Failed to create GLFW window" << std::endl;
        glfwTerminate();
        return 1;
    }

    glfwSetKeyCallback(window, key_callback);//eventos de las teclas

    glfwMakeContextCurrent(window);

    if(!gladLoadGL(glfwGetProcAddress)){
        std::cerr << "Failed to initialize GLAD" << std::endl;
        
        glfwDestroyWindow(window);
        glfwTerminate();
        
        return 1;
    }
    glfwGetFramebufferSize(window, &width, &height);
    glViewport(0, 0, width, height);
    glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);
    std::cout << "GPU Vendor: " << glGetString(GL_VENDOR) << "\n";
    std::cout << "GPU Renderer: " << glGetString(GL_RENDERER) << "\n";
    std::cout << "OpenGL Version: " << glGetString(GL_VERSION) << "\n";

    glfwSwapInterval(1);
    glClearColor(0.02f, 0.04f, 0.08f, 1.0f);

    float vertices[] = {
        -0.5f, -0.5f, 0.0f,
        0.5f, -0.5f, 0.0f,
        0.0f,  0.5f, 0.0f
    };

    unsigned int VBO{};
    unsigned int VAO{};

    glGenBuffers(1, &VBO);
    glBindBuffer(GL_ARRAY_BUFFER, VBO);

    glGenVertexArrays(1, &VAO);
    glBindVertexArray(VAO);

    glBufferData(
        GL_ARRAY_BUFFER,
        sizeof(vertices),
        vertices,
        GL_STATIC_DRAW
    );
    glVertexAttribPointer(
        0,
        3,
        GL_FLOAT,
        GL_FALSE,
        3 * sizeof(float),
        nullptr
    );
    glEnableVertexAttribArray(0);

    int attributeSize{};
    int attributeStride{};
    int attributeEnabled{};

    glGetVertexAttribiv(
        0,
        GL_VERTEX_ATTRIB_ARRAY_SIZE,
        &attributeSize
    );

    glGetVertexAttribiv(
        0,
        GL_VERTEX_ATTRIB_ARRAY_STRIDE,
        &attributeStride
    );

    glGetVertexAttribiv(
        0,
        GL_VERTEX_ATTRIB_ARRAY_ENABLED,
        &attributeEnabled
    );

    std::cout << "Attribute size: " 
            << attributeSize << '\n';

    std::cout << "Attribute stride: " 
            << attributeStride << '\n';

    std::cout << "Attribute enabled: " 
            << attributeEnabled << '\n';
    
    int bufferSize{};

    glGetBufferParameteriv(
        GL_ARRAY_BUFFER,
        GL_BUFFER_SIZE,
        &bufferSize
    );
    glBindBuffer(GL_ARRAY_BUFFER, 0);
    glBindVertexArray(0);
    std::cout << "Buffer size: " << bufferSize << " bytes\n";

    while(!glfwWindowShouldClose(window)){
        
        glClear(GL_COLOR_BUFFER_BIT);
        glfwSwapBuffers(window);
        
        glfwPollEvents();
    }
    glDeleteVertexArrays(1, &VAO);
    glDeleteBuffers(1, &VBO);
    glfwDestroyWindow(window);
    glfwTerminate();

    return 0;
}

static void key_callback(GLFWwindow* window, int key, int scancode, int action, int mods)
{
    if (key == GLFW_KEY_ESCAPE && action == GLFW_PRESS)
        glfwSetWindowShouldClose(window, GLFW_TRUE);
    
}

static void framebuffer_size_callback(GLFWwindow* window, int width, int height)
{
    glViewport(0, 0, width, height);
}
