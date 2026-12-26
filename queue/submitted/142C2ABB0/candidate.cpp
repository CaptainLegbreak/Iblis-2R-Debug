// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142C2ABB0;
struct Object_142C2ABB0_1;
struct Object_142C2ABB0_2;
struct Object_142C2ABB0
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_142C2ABB0_1
{
    void* p00;                          // 0x00
    long long a08[4];
};
struct Object_142C2ABB0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Element_1410CF480
{
    ~Element_1410CF480();   // 0x000000014110BDA0
    void* _unk0x00[1];
};
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141122B70(void*);   // 0x0000000141122B70
void sub_0000000142C8A4D0(void*);   // 0x0000000142C8A4D0
void sub_0000000142CF4940(void*, void*);   // 0x0000000142CF4940

struct Frame_142C2ABB0_1
{
    void* pLocal3;
    char _unk1[8];
    Object_142C2ABB0 tLocal1;
    Object_142C2ABB0_1 tLocal2;
};

// 0x0000000142C2ABB0
void* sub_0000000142C2ABB0(Object_142C2ABB0_2* pArg1, int nArg2)
{
    Frame_142C2ABB0_1 tFrame1;
    tFrame1.tLocal1.f00 = 0.0f;
    __stosb((unsigned char*)(&tFrame1.tLocal1.n04), 0, 12);
    sub_0000000142C8A4D0(&tFrame1.tLocal2.a08);
    tFrame1.pLocal3 = &pArg1->n48;
    sub_0000000142CF4940(tFrame1.pLocal3, &tFrame1.tLocal1);
    ((Element_1410CF480*)(&tFrame1.tLocal1))->Element_1410CF480::~Element_1410CF480();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141122B70(&pArg1->n48);
}
