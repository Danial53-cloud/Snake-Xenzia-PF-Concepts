#include "../include/input.h"
#include "../include/globals.h"

#include <conio.h>

void CntrlMovement()
{
    char key;
    if(kbhit())
    {
        key=getch();

            if(key==224)
            {
                key = getch();
                switch(key)
                {
                        case 72:
                            if(direction != 'D')
                                direction = 'U';
                            break;

                        case 80:
                            if(direction != 'U')
                                direction = 'D';
                            break;

                        case 75:
                            if(direction != 'R')
                                direction = 'L';
                            break;

                        case 77:
                            if(direction != 'L')
                                direction = 'R';
                            break;
                }
            }
            else
            {
                    switch(key)
                    {
                        case 'w':
                        case 'W':
                             if(direction != 'D')
                                {
                                    direction = 'U';
                                }
                        break;

                        case 'D':
                        case 'd':
                             if(direction != 'L')
                                {
                                    direction = 'R';
                                }
                        break;

                        case 'A':
                        case 'a':
                              if(direction != 'R')
                                {
                                    direction = 'L';
                                }
                        break;

                        case 'S':
                        case 's':
                            if(direction != 'U')
                                {
                                    direction = 'D';
                                }
                        break;

                        case 'p':
                        case 'P':
                            pause = !pause;
                            break;
                    }
            }
        }
}
