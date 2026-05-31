#include <GL/glut.h>
#include <windows.h>

void myDisplay (void) {
    
    float x1, y1, x2, y2, x3, y3;
    int i, j;

    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    y1 = 0.9;  
    y2 = 0.8;  
    y3 = 0.85; 
    
    for (i = 0; i < 9; i++)
    {

        x1 = -0.8; 
        x2 = -0.8;
        x3 = -0.9; 

        for (j = 0; j < 10; j++) 
        {
            int warna = (i + j) % 3;

            if (warna == 0)
                glColor3f(1.0, 0.0, 0.0); // Warna Merah
            else if (warna == 1)
                glColor3f(0.0, 0.0, 1.0); // Warna Biru
            else
                glColor3f(0.0, 1.0, 0.0); // Warna Hijau

            glBegin(GL_TRIANGLES);
                glVertex2f (x1, y1);
                glVertex2f (x2, y2);
                glVertex2f (x3, y3); 
            glEnd();

            x1 += 0.19;
            x2 += 0.19;
            x3 += 0.19;
        } 

        y1 -= 0.2;
        y2 -= 0.2;
        y3 -= 0.2;
    } 
    glFlush(); 
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(1000, 600); 
    glutCreateWindow("Tugas 4 Codingan Gambar 3 Nadia Rahmawati Nasution");
    glClearColor(0.0, 0.0, 0.0, 0.0); 
    glutDisplayFunc(myDisplay);
    glutMainLoop();
    return 0;
} 
