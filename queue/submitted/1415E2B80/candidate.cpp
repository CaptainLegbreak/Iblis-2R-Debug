// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415E2B80;
struct Object_1415E2B80
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    void* p38;                              // 0x38
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x00000001415E2B80
void* sub_00000001415E2B80(Object_1415E2B80* pArg1, int nArg2, void* pArg3)
{
    pArg1->n00 = nArg2;
    __stosb((unsigned char*)(&pArg1->n04), 0, 4);
    pArg1->n08 = 1;
    void* pLocal1 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    pArg1->p38 = nullptr;
    return pArg1;
}
