// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_142CC2220;
struct Object_142E8AE00;
struct Object_142E8AE30;
struct Object_142EA7CC0;
struct Object_142EA78F0;
struct Object_142EA78F0_1;
struct Object_142EA78F0_2;
struct Object_142EA78F0_3;
struct Object_142EA78F0_4;
struct Object_142EA78F0
{
    Object_142EA78F0() = default; Object_142EA78F0(int);
    int n00;                            // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    int _unk0x0C;
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};
struct Object_142EA78F0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    int n14;                            // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    unsigned char n20;                  // 0x20
};
struct Object_142EA78F0_2
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x14];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
    float f40;                          // 0x40
    int n44;                            // 0x44
};
struct Object_142EA78F0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142EA78F0_4
{
    Object_142EA78F0_3* p00;            // 0x00
};

int sub_00000001413A2C50(int, int);   // 0x00000001413A2C50
int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
int sub_0000000142CAAB20(int, int);   // 0x0000000142CAAB20
int sub_0000000142CBC520(int);   // 0x0000000142CBC520
void* sub_0000000142CBC5D0(int*, int);   // 0x0000000142CBC5D0
void sub_0000000142CC2220(Object_142CC2220*, void*);   // 0x0000000142CC2220
void sub_0000000142E8AE00(Object_142E8AE00*);   // 0x0000000142E8AE00
void sub_0000000142E8AE30(Object_142E8AE30*);   // 0x0000000142E8AE30
bool sub_0000000142EA7CC0(Object_142EA7CC0*, void*);   // 0x0000000142EA7CC0

struct V2_142EA78F0 { float x, y; };
// 0x0000000142EA78F0
bool sub_0000000142EA78F0(Object_142EA78F0_4* pArg1, int nArg2, Object_142EA78F0_1* pArg3, Object_142EA78F0_2* pArg4)
{
    int tLocal1_n00;
    pArg4->n00 = __m128{ pArg3->f00, pArg3->f04, pArg3->f08, 1.0f };
    pArg4->f18 = pArg3->f0C;
    pArg4->n30 = nArg2;
    if (pArg3->n20)
    {
        sub_0000000142CC2220((Object_142CC2220*)pArg4, pArg1->p00->p08);
        tLocal1_n00 = 0;
    }
    else
    {
        sub_0000000142EA7CC0((Object_142EA7CC0*)pArg4, pArg1->p00->p08);
        tLocal1_n00 = 0;
    }
    pArg4->n34 = pArg3->n14;
    pArg4->n44 = pArg3->n14;
    *(V2_142EA78F0*)&pArg4->p10 = V2_142EA78F0{ pArg3->f18, pArg3->f1C };
    pArg4->f40 = pArg3->f10;
    sub_0000000142E8AE30((Object_142E8AE30*)pArg4);
    if (sub_00000001413A2C50(8, 2) == pArg4->n34 || sub_00000001413A2C50(sub_00000001413A2C50(8, 2), 64) == pArg4->n34)
    {
        sub_0000000142E8AE00((Object_142E8AE00*)pArg4);
    }
    if (sub_0000000142CAAB00(sub_0000000142CAAB20(8, pArg4->n34)))
    {
        sub_0000000142CBC5D0(&pArg4->n44, sub_0000000142CBC520(8));
    }
    return true;
}
