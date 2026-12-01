#include <bits/stdc++.h>
#include <GL/glut.h>



void display();
void groupInfo()
{
    char c1[]="American International University - Bangladesh (AIUB)",
    c2[]="Course Name : Computer Graphics",
    c3[]="Section :[K]",
    c4[]="Project Title : Retro Speedway 2.0",
    c5[]="Group members",
    c6[]="-------------------------------------------------------------------------",
    c7[]="Name                                                      ID",
    c8[]="Raysul Azad Turzo                                     22-47820-2",
    c9[]="Muntasir Rahman Khan Esan                    22-49452-3 ",
    c10[]="Samiur Rahman                                        22-49180-3 ",
    c11[]="Maruf Siddiki Galib                                  22-46401-1",
    c12[]="--------------------------------------------------------------------------",
    c13[]=" Supervised by ",
    c14[]="Dipta Justin Gomes";




    glColor3f(1.0,1.0,1.0);
    renderBitmapString(-0.4f, 0.9f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c1);
    renderBitmapString(-0.3f, 0.8f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c2);
    renderBitmapString(-0.19f, 0.7f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c3);
    renderBitmapString(-0.3f, 0.6f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c4);
    renderBitmapString(-0.7f, 0.5f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c5);
    renderBitmapString(-0.7f, 0.4f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c6);
    renderBitmapString(-0.7f, 0.3f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c7);
    renderBitmapString(-0.7f, 0.2f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c8);
    renderBitmapString(-0.7f, 0.1f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c9);
    renderBitmapString(-0.7f, 0.0f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c10);
    renderBitmapString(-0.7f, -0.1f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c11);
    renderBitmapString(-0.7f, -0.2f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24,c12);
    renderBitmapString(-0.7f, -0.3f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c13);
    renderBitmapString(0.1f, -0.4f, 0.0f, GLUT_BITMAP_TIMES_ROMAN_24, c14);

}

void displayGroupInfo()
{
    glClearColor(0.0,0.0f,0.0f, 0.0f); // Set background color to black and opaque
    glClear(GL_COLOR_BUFFER_BIT); // Clear the color buffer (background)
    groupInfo();
    glFlush();
}
/*
void handleKeypressGroupInfo(unsigned char key, int x, int y)
{
    switch (key)
    {
    case 'G':
        cout<<"G"<<endl;
        if(!isGroupOpen)
        {
          glutDisplayFunc(displayGroupInfo);
          isGroupOpen=true;
          //glutIdleFunc(NULL);
        }
        else
        {
            glutDisplayFunc(display);
            isGroupOpen=false;
            //glutIdleFunc(display);
        }

        break;
    default:
        break;
    }

    glutPostRedisplay();
}
*/
