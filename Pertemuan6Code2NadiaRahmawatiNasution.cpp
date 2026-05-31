#include <GL/glut.h>

void myDisplay() {
float x1, x2, x3, x4, y1, y2, y3, y4;

    glClear(GL_COLOR_BUFFER_BIT);

    y1 = 0.9; y2 = 0.9; y3 = 0.8; y4 = 0.8;
    for(int i = 0; i < 5; i++) {
    {
//Pengaturan jarak antar kotak (-)
		y1-=0.2;
		y2-=0.2;
		y3-=0.2;
		y4-=0.2;

		//Sinkronisasi
		x1=-0.9;
		x2=-0.8;
		x3=-0.8;
		x4=-0.9;
	}
	
	glBegin(GL_QUADS); 
            glVertex2f(x1, y1);
            glVertex2f(x2, y2);
            glVertex2f(x3, y3);
            glVertex2f(x4, y4);
        glEnd();
    }

	glutSwapBuffers();
	glFlush();
}

int main(int argc, char** argv) {
    glutInit (&argc, argv);
    glutInitDisplayMode (GLUT_SINGLE | GLUT_RGB);
    glutInitWindowPosition (0,0);
    glutInitWindowSize(1500, 1500);
    glutCreateWindow("Membuat Banyak Segi Empat");
    glutDisplayFunc(myDisplay);
    glutMainLoop();
} 
