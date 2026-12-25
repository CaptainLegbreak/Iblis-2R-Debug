// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A154A0;
struct Object_144A154A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x17];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x17];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x17];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x17];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x17];
    int n140;                               // 0x140
    char _unk0x144[0x4];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x4F];
    unsigned char n198;                     // 0x198
};

extern char g_000000014901E692[];   // 0x000000014901E692
extern char g_000000014901E693[];   // 0x000000014901E693
extern char g_0000000149026788[];   // 0x0000000149026788
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void* sub_0000000143D82A30(void*);   // 0x0000000143D82A30
void* sub_0000000144906490(void*);   // 0x0000000144906490
void* sub_0000000144A19B50(void*);   // 0x0000000144A19B50
void* sub_0000000144A19BD0(void*);   // 0x0000000144A19BD0
void* sub_0000000144A19C00(void*);   // 0x0000000144A19C00
void* sub_0000000144B95D90(void*, void*);   // 0x0000000144B95D90
void* sub_0000000144D727F0(void*);   // 0x0000000144D727F0

// 0x0000000144A154A0
void* sub_0000000144A154A0(Object_144A154A0* pArg1, void* pArg2)
{
    sub_0000000144A19B50(pArg1);
    pArg1->p00 = g_0000000149026788;
    void* pLocal1 = &pArg1->n10;
    sub_0000000144B95D90(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n38;
    unsigned char nLocal3;
    sub_00000001403353E0(pLocal2, (void const*)g_000000014901E692, (unsigned long long)sub_0000000140335370(&nLocal3));
    void* pLocal4 = &pArg1->n60;
    unsigned char nLocal5;
    sub_00000001403353E0(pLocal4, (void const*)g_000000014901E693, (unsigned long long)sub_0000000140335370(&nLocal5));
    InlineString16(&pArg1->n88);
    sub_0000000144A19BD0(&pArg1->nB0);
    sub_0000000144906490(&pArg1->nC8);
    sub_0000000144906490(&pArg1->nE0);
    sub_0000000144A19C00(&pArg1->nF8);
    sub_0000000143D82A30(&pArg1->n110);
    sub_0000000143D82A30(&pArg1->n128);
    pArg1->n140 = 1;
    sub_0000000144D727F0(&pArg1->n148);
    sub_0000000141549ED0(&pArg1->n198);
    return pArg1;
}
