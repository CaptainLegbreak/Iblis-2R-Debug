// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1415B5BF0;
struct Type_143F76280;
struct Type_143F76280
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x143F];
    float f15A8;                        // 0x15A8
    float f15AC;                        // 0x15AC
    float f15B0;                        // 0x15B0
    float f15B4;                        // 0x15B4
    float f15B8;                        // 0x15B8
    float f15BC;                        // 0x15BC
    float f15C0;                        // 0x15C0
    unsigned char n15C4;                // 0x15C4
    char _unk0x15C5[0x7];
    unsigned char n15CC;                // 0x15CC
    char _unk0x15CD[0x7];
    int n15D4;                          // 0x15D4
    int n15D8;                          // 0x15D8
    float f15DC;                        // 0x15DC
    unsigned char n15E0;                // 0x15E0
};

extern char g_00000001489CE3B8[];   // 0x00000001489CE3B8
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0
namespace StringSets_140C3E810
{
void StringSets_140C3E810(void*);   // 0x0000000143F76480
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x0000000143F76280
void* Object_143F76870(Type_143F76280* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CE3B8;
    VectorConstructorIterator((long long)(&pArg1->n168), 0x510, 4, (void(*)(void*))StringSets_140C3E810::StringSets_140C3E810);
    pArg1->f15A8 = 1.0f;
    pArg1->f15AC = 1.0f;
    pArg1->f15B0 = 0.0f;
    pArg1->f15B4 = 0.5f;
    pArg1->f15B8 = 0.375f;
    pArg1->f15BC = 0.25f;
    pArg1->f15C0 = 0.125f;
    __stosb((unsigned char*)(&pArg1->n15C4), 0, 8);
    __stosb((unsigned char*)(&pArg1->n15CC), 0, 8);
    pArg1->n15D4 = 6;
    pArg1->n15D8 = 10;
    pArg1->f15DC = 0.0f;
    pArg1->n15E0 = 0;
    return pArg1;
}
