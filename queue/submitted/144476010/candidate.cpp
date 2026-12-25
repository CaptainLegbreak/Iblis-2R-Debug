// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442C1250;
struct Object_144475F40_1;
struct Object_144475F40_1
{
    char _unk0x00[0x12150];
    unsigned char n12150;                   // 0x12150
    char _unk0x12151[0x26F];
    void* p123C0;                           // 0x123C0
    char _unk0x123C8[0x14A38];
    void* p26E00;                           // 0x26E00
    char _unk0x26E08[0x2008];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x89F57];
    unsigned char nB2D68;                   // 0xB2D68
};
struct Object_1442C1250
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x167];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x10];
    int n180;                               // 0x180
    int n184;                               // 0x184
    char _unk0x188[0x1D4];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    char _unk0x368[0x41DC];
    int n4544;                              // 0x4544
};

extern char g_0000000149CB7230[];   // 0x0000000149CB7230
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442C1030(void*);   // 0x00000001442C1030
void sub_00000001442C1250(Object_1442C1250*, int, int);   // 0x00000001442C1250
int sub_00000001443A7820(void*, int, int, int, int, int, int, void*, void*, void*);   // 0x00000001443A7820
void sub_000000014446F170(void*, void*, void*);   // 0x000000014446F170
int sub_0000000144473C00(void*);   // 0x0000000144473C00
void sub_0000000144475F40(Object_144475F40_1*);   // 0x0000000144475F40

// 0x0000000144476010
void sub_0000000144476010(Object_144475F40_1* pArg1)
{
    Object_1442C1250* pLocal1 = (Object_1442C1250*)(&pArg1->n28E10);
    void* pLocal2 = &pArg1->n12150;
    sub_00000001442C1250(pLocal1, pLocal1->n168, pLocal1->n16C);
    sub_00000001442C1030(pLocal1);
    sub_000000014446F170(pLocal1, pLocal2, nullptr);
    pArg1->p123C0 = pArg1->p26E00;
    memset(pArg1->p26E00, 0, (long long)(pLocal1->n35C * pLocal1->n364) * 36);
    sub_0000000144475F40(pArg1);
    if (sub_0000000144473C00(pArg1) && sub_00000001443A7820(&pArg1->nB2D68, pLocal1->n168, pLocal1->n16C, pLocal1->n180, pLocal1->n184, 160, pLocal1->n4544, nullptr, nullptr, nullptr))
        sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CB7230);
}
