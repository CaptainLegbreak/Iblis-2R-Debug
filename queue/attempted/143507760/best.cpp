// iblis: eh:sc
// 0x0000000143507760  Source/Storm/Archive/src/TACT/ngdp.cpp
#include "intrin.h"

struct Object_143507760_2
{
    char _unk0x00[0x4];
};
struct Object_143507760
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    Object_143507760_2 t30;                 // 0x30
};
struct Object_143507760_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    Object_143507760_2 t30;                 // 0x30
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000143509390(void*, void*);   // 0x0000000143509390
void* sub_0000000143509450(void*);   // 0x0000000143509450

// 0x0000000143507760
void* sub_0000000143507760(Object_143507760* pArg1, Object_143507760_1* pArg2)
{
    void* pLocal1 = nullptr;
    pArg1->p00 = sub_0000000143509390(&pArg2->n00, &pLocal1);
    sub_0000000140335390(&pArg1->n08, sub_00000001403352C0(&pArg2->n08));
    __nop();
    pArg1->t30 = *(Object_143507760_2*)sub_0000000143509450(&pArg2->t30);
    return pArg1;
}
