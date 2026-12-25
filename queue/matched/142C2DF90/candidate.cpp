#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C2DF90;
struct Object_142C2DF90_1;
struct Object_142C2DF90
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_142C2DF90_1
{
    __m128 _unk0x00[3];
};

struct Element_1410CF480
{
    ~Element_1410CF480();   // 0x000000014110BDA0
    void* _unk0x00[1];
};
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001410EAFB0(void*);   // 0x00000001410EAFB0
void* sub_0000000141122B70(void*);   // 0x0000000141122B70
void* sub_0000000142C96220(void*, void*);   // 0x0000000142C96220
void sub_0000000142CF4940(void*, void*);   // 0x0000000142CF4940

// 0x0000000142C2DF90
void* sub_0000000142C2DF90(Object_142C2DF90* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    Object_142C2DF90_1 tLocal2;
    sub_0000000142CF4940(pLocal1, sub_0000000142C96220(&tLocal2, sub_00000001410EAFB0(pArg3)));
    ((Element_1410CF480*)(&tLocal2))->Element_1410CF480::~Element_1410CF480();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141122B70(&pArg1->n48);
}
