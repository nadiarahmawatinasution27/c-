#include <GL/glut.h>
#include <windows.h>

void myDisplay (void) {
	
float x1,y1,x2,y2,x3,y3,x4,y4;
int i,j;
	glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

		x1=-0.9;
		x2=-0.8;
		x3=-0.8;
		x4=-0.9;
		y1=0.9;
		y2=0.9;
		y3=0.8;
		y4=0.8;
	
	for (i=1;i<=9;i++)
	{
		for (j=1;j<=9;j++)
	{
	
	glBegin(GL_POLYGON);
		glVertex2f (x1, y1);
		glVertex2f (x2, y2);
		glVertex2f (x3, y3);
		glVertex2f (x4, y4);
		
		//Pengaturan jarak antar kotak (+)
		x1+=0.2;
		x2+=0.2;
		x3+=0.2;
		x4+=0.2;
	glEnd();
	} 
	} 
    glFlush(); 
}
int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(1000,1000);
    glutCreateWindow("Tugas Perulangan OpenGL Code1 Nadia");
    glutDisplayFunc(myDisplay);
    glutMainLoop();
    return 0;
} 
