// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_1410249D0;
struct Object_143133EF0;
struct Object_143133EF0
{
    char _unk0x00[0x21F0];
    __m128 n21F0;                       // 0x21F0
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_00000001410249D0(Object_1410249D0*, int*, int*);   // 0x00000001410249D0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000143133EF0
void sub_0000000143133EF0(Object_143133EF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000142B78350();
    int nLocal3;
    int nLocal2;
    sub_00000001410249D0((Object_1410249D0*)pLocal1, &nLocal2, &nLocal3);
    float fLocal4 = (float)(unsigned int)nLocal2;
    float fLocal5 = (float)(unsigned int)nLocal3;
    float fLocal6 = 1.0f / fLocal4;
    float fLocal7 = 1.0f / fLocal5;
    __m128 nLocal8 = bcVecSet(fLocal6, fLocal7, fLocal4, fLocal5);
    pArg1->n21F0 = nLocal8;
}
