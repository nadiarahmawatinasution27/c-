#include <GL/glut.h>
#include <windows.h>

int w=800, h=600, z=-10;
int x1=0, y1=0, z1=0, sudut=0;

void renderScene (void) {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glClearColor (1, 1, 1, 1);
    glLoadIdentity ();
    glTranslatef (0, 0, z);
    glRotatef (sudut, x1, y1, z1);
    glColor3f (1, 0, 0);
    
    glutWireTetrahedron();
    
    glutSwapBuffers ();
}

void resize (int w1, int h1) {
    glViewport (0, 0, w1, h1);
    glMatrixMode (GL_PROJECTION);
    glLoadIdentity ();
    gluPerspective (45.0,(float) w1/(float) h1,1.0, 100.0);
    glMatrixMode (GL_MODELVIEW);
    glLoadIdentity ();
}

void Keyboard (GLubyte key, GLint x, GLint y) {
    if (key == 'a') z+=2;
    if (key == 'd') z-=2;

    if (key == 'x') {
        x1=1;
        y1=0;
        z1=0;
        sudut +=10;
    }

    if (key == 'y') {
        x1=0;
        y1=1;
        z1=0;
        sudut +=-10;
    }

    if (key == 'z') {
        x1=0;
        y1=0;
        z1=1;
        sudut +=-10;
    }

    if (key == 'f') {
        glutFullScreen ();
    }

    if ('q' == key || 'Q' == key || 27 == key) {
        exit (0);
    }
    
    glutPostRedisplay();
}

int main (int argc, char **argv) {
    glutInit (&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_DEPTH | GLUT_RGBA);
    glutInitWindowPosition (100,100);
    glutInitWindowSize (w,h);
    glutCreateWindow ("3D");
    glEnable(GL_DEPTH_TEST);
    glutDisplayFunc (renderScene);
    glutReshapeFunc (resize);
    glutKeyboardFunc (Keyboard);
    glutMainLoop ();
    return 0;
} 
