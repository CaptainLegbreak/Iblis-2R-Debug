// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1410829D0;
struct Object_1410829D0_1;
struct Object_1410829D0_1
{
    void* _unk0x00[6];
};
struct Object_1410829D0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000141081ED0(void*, void*);   // 0x0000000141081ED0
void* sub_0000000141082970(void*, void*);   // 0x0000000141082970
void* sub_0000000141092A10(void*);   // 0x0000000141092A10
void* sub_0000000141094720(void*, void*);   // 0x0000000141094720

// 0x00000001410829D0
void* sub_00000001410829D0(Object_1410829D0* pArg1, void* pArg2)
{
    __stosb((unsigned char*)pArg1, 0, 40);
    sub_0000000141092A10(pArg1);
    Object_1410829D0_1 tLocal1;
    Object_1410829D0_1* pLocal2 = &tLocal1;
    void* pLocal3;
    sub_0000000141094720(&pArg1->n00, sub_0000000141082970(pLocal2, *(void**)sub_0000000141081ED0(&pLocal3, pArg2)));
    return pArg1;
}
