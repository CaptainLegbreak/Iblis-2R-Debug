// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1410BA340;
struct Object_1410BA340
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001403EAAF0(void*);   // 0x00000001403EAAF0
void sub_00000001410D5A10(void*);   // 0x00000001410D5A10
void* sub_00000001410EAF40(void*);   // 0x00000001410EAF40
void* sub_00000001410EE0F0(void*);   // 0x00000001410EE0F0
void* sub_0000000141109930(void*);   // 0x0000000141109930

// 0x00000001410BA340
void* sub_00000001410BA340(Object_1410BA340* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = *(void**)sub_00000001410EAF40(sub_00000001410EE0F0(pArg4));
    __stosb((unsigned char*)(&pArg1->n08), 0, 64);
    sub_0000000141109930(&pArg1->n08);
    if (0)
        sub_00000001410D5A10(pArg4);
    if (0)
        sub_00000001403EAAF0(pArg5);
    return pArg1;
}
