// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1415DDCC0;
struct Object_1415DDCC0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    void* p38;                          // 0x38
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140512880();   // 0x0000000140512880
int sub_00000001405131B0(void*, int, int);   // 0x00000001405131B0
int sub_0000000140513220(void*, int);   // 0x0000000140513220
struct Zero_1415DDCC0_0 { char a00[8]; };
struct Member_1415DDCC0_10
{
    Member_1415DDCC0_10(void*);   // 0x0000000140339790
    char a00[8];
};
struct Class_1415DDCC0
{
    Class_1415DDCC0(int nArg2, unsigned char nArg3, void* pArg4);
    Zero_1415DDCC0_0 m0;
    int m8;
    char _padC[0x4];
    Member_1415DDCC0_10 m10;
};

// 0x00000001415DDCC0
Class_1415DDCC0::Class_1415DDCC0(int nArg2, unsigned char nArg3, void* pArg4)
    : m0(),
      m8(0),
      m10(pArg4)
{
    ((Object_1415DDCC0*)this)->p38 = 0;
    void* pLocal2 = sub_0000000140512880();
    int nLocal3 = sub_0000000140367E00();
    int nLocal4 = sub_00000001405131B0(pLocal2, nLocal3, nArg2);
    if (nArg3)
    {
        ((int*)((Object_1415DDCC0*)this))[0] = sub_0000000140513220(pLocal2, nLocal3);
        ((int*)((Object_1415DDCC0*)this))[1] = nLocal4;
        ((Object_1415DDCC0*)this)->n08 = 2;
    }
    else
    {
        ((int*)((Object_1415DDCC0*)this))[0] = nLocal4;
        ((Object_1415DDCC0*)this)->n08 = 1;
    }
}
