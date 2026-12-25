// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1414E3540;
struct Object_1414E3540_1;
struct Object_1414E3540_2;
struct Object_1414E3540_3;
struct Object_1414E3540_2;
struct Object_1414E3540
{
    __m128 n00;                         // 0x00
};
struct Object_1414E3540_1
{
    __m128 n00;                         // 0x00
};
struct Object_1414E3540_2
{
    int _unk0x00[9];
};
struct Object_1414E3540_3
{
    void* _unk0x00[5];
};

void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
void* sub_00000001414E4940(void*, void*, void*, void*);   // 0x00000001414E4940
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x00000001414E3540
void sub_00000001414E3540(void* pArg1, Object_1414E3540_1* pArg2, Object_1414E3540* pArg3, void* pArg4)
{
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = pArg2->n00;
    Object_1414E3540_2 tLocal4;
    Object_1414E3540_3 tLocal3;
    tLocal4 = *(Object_1414E3540_2*)sub_00000001414E4940(&tLocal3, &nLocal2, &nLocal1, pArg4);
    void* pLocal5 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal5, (void*)"", &tLocal4, 0);
}
