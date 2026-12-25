// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1416144C0;
struct sub_000000014040D6D0_Value;
struct Object_1416144C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x828];
    unsigned char n830;                     // 0x830
    char _unk0x831[0x7];
    void* p838;                             // 0x838
    void* p840;                             // 0x840
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    void* p868;                             // 0x868
    void* p870;                             // 0x870
    void* p878;                             // 0x878
    void* p880;                             // 0x880
    void* p888;                             // 0x888
    void* p890;                             // 0x890
    unsigned char n898;                     // 0x898
    char _unk0x899[0xF];
    unsigned char n8A8;                     // 0x8A8
    char _unk0x8A9[0xF];
    int n8B8;                               // 0x8B8
};

extern char g_00000001489B7A48[];   // 0x00000001489B7A48
sub_000000014040D6D0_Value* sub_000000014040D6D0(sub_000000014040D6D0_Value*);   // 0x000000014040D6D0
void* sub_00000001416144C0(Object_1416144C0*, void*, void*);   // 0x00000001416144C0

// 0x0000000143EF6E00
void* sub_0000000143EF6E00(Object_1416144C0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001416144C0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B7A48;
    pArg1->n830 = 0;
    pArg1->p838 = nullptr;
    pArg1->p840 = nullptr;
    pArg1->p848 = nullptr;
    pArg1->p850 = nullptr;
    pArg1->p858 = nullptr;
    pArg1->p860 = nullptr;
    pArg1->p868 = nullptr;
    pArg1->p870 = nullptr;
    pArg1->p878 = nullptr;
    pArg1->p880 = nullptr;
    pArg1->p888 = nullptr;
    pArg1->p890 = nullptr;
    __stosb((unsigned char*)(&pArg1->n898), 0, 16);
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->n898));
    __stosb((unsigned char*)(&pArg1->n8A8), 0, 16);
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->n8A8));
    pArg1->n8B8 = 2;
    return pArg1;
}
