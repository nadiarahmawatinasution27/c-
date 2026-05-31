#include <GL/glut.h>      // Library GLUT untuk membuat window dan menggambar objek OpenGL
#include <windows.h>     // Library Windows agar program OpenGL dapat berjalan di OS Windows

GLfloat xangle=0.0, yangle=0.0; // Variabel sudut rotasi (belum digunakan dalam program)

void init (void) {                     
    glClearColor (1.0, 1.0, 1.0, 0.0); // Mengatur warna background menjadi putih
    glLineWidth(1.0);                // Mengatur ketebalan garis sebesar 1 piksel
    glMatrixMode (GL_PROJECTION);    // Mengaktifkan matriks proyeksi
    glLoadIdentity ();               // Mereset matriks proyeksi ke kondisi awal
    glOrtho(-6,6,-6,6,-6,6);          // Mengatur sistem koordinat 2D dari -6 sampai 6
}

void display (void) {                
    glClear (GL_COLOR_BUFFER_BIT);    // Membersihkan layar dengan warna background
    glPushMatrix();                   // Menyimpan kondisi matriks saat ini
    glColor3f (1.0, 0.0, 0.0);        // Mengatur warna objek menjadi merah
    glBegin (GL_POLYGON);             // Memulai pembuatan objek poligon
        glVertex2f (-4.0, -5.0);      // Titik sudut kiri bawah poligon
        glVertex2f (-1.0, -5.0);      // Titik sudut kanan bawah poligon
        glVertex2f (-1.0, -1.0);      // Titik sudut kanan atas poligon
        glVertex2f (-4.0, -1.0);      // Titik sudut kiri atas poligon
    glEnd ();                         // Mengakhiri pembuatan poligon
    glPopMatrix();                    // Mengembalikan matriks ke kondisi sebelumnya
    glutSwapBuffers ();               // Menukar buffer untuk tampilan yang halus
    glFlush ();                       // Memastikan semua perintah OpenGL dieksekusi
}

void KeyboardAssign (GLubyte key, GLint x, GLint y) { // Fungsi untuk menangani input keyboard
    switch (key) {                  
        case 't':
            glTranslatef (4.0, 1.0, 0.0); // Menggeser objek ke kanan dan ke atas (translasi)
            glutPostRedisplay();          // Meminta layar digambar ulang
            break;
        case 's':
            glScalef (2.0, 2.0, 0.0);     // Memperbesar objek 2 kali lipat (skalasi)
            glutPostRedisplay();          // Meminta layar digambar ulang
            break;
        case 'r':
            glRotatef (45, 0.0, 0.0, 1.0); // Memutar objek 45 derajat pada sumbu Z (rotasi)
            glutPostRedisplay();           // Meminta layar digambar ulang
            break;
    }
}

int main (int argc, char** argv) {   
    glutInit (&argc, argv);                     // Inisialisasi GLUT
    glutInitDisplayMode (GLUT_DOUBLE | GLUT_RGB); // Mengaktifkan double buffer dan mode warna RGB
    glutInitWindowPosition (0, 0);               // Menentukan posisi awal window
    glutInitWindowSize (1500, 1500);              // Menentukan ukuran window
    glutCreateWindow ("Transformasi");            // Membuat window dengan judul "Transformasi"
    init ();                                     // Memanggil fungsi inisialisasi
    glutDisplayFunc (display);                   // Mendaftarkan fungsi display
    glutKeyboardFunc(KeyboardAssign);             // Mendaftarkan fungsi input keyboard
    glutMainLoop ();                             // Menjalankan loop utama GLUT
    return 0;                                    // Mengakhiri program
}

