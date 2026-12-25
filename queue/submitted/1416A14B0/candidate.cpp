// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1416A14B0;
struct Object_1416A14B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x828];
    void* p830;                             // 0x830
    void* p838;                             // 0x838
    void* p840;                             // 0x840
    int n848;                               // 0x848
    int n84C;                               // 0x84C
    unsigned char n850;                     // 0x850
    char _unk0x851[0x7];
    unsigned char n858;                     // 0x858
    char _unk0x859[0x7];
    void* p860;                             // 0x860
    void* p868;                             // 0x868
};

extern char g_0000000145FC2528[];   // 0x0000000145FC2528
void* sub_00000001416144C0(void*, void*, void*);   // 0x00000001416144C0

// 0x00000001416A14B0
void* sub_00000001416A14B0(Object_1416A14B0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001416144C0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC2528;
    pArg1->p830 = nullptr;
    pArg1->p838 = nullptr;
    pArg1->p840 = nullptr;
    pArg1->n848 = 1;
    pArg1->n84C = 2;
    __stosb((unsigned char*)(&pArg1->n850), 0, 8);
    __stosb((unsigned char*)(&pArg1->n858), 0, 8);
    pArg1->p860 = nullptr;
    pArg1->p868 = nullptr;
    return pArg1;
}
