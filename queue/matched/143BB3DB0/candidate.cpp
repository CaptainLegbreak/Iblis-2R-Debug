// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BB3DB0;
struct Object_143BB3DB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};


// 0x0000000143BB3DB0
void sub_0000000143BB3DB0(Object_143BB3DB0* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    unsigned char aLocal1[4];
    aLocal1[0] = nArg2;
    aLocal1[1] = nArg3;
    aLocal1[2] = nArg4;
    ((void (*)(void*, void*, int))pArg1->p00)(pArg1->p08, aLocal1, 3);
}
