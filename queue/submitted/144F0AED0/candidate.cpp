// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0AED0;
struct Object_144F0AED0_1;
struct Object_144F0AED0_1
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x7];
    unsigned char n130;                     // 0x130
};
struct Object_144F0AED0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x137];
    int n140;                               // 0x140
    char _unk0x144[0x4];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x2F];
    void* p178;                             // 0x178
    unsigned char n180;                     // 0x180
    char _unk0x181[0x1F];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x17];
    void* p1B8;                             // 0x1B8
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x17];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x27];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x27];
    unsigned char n228;                     // 0x228
};

extern char g_000000014935BE58[];   // 0x000000014935BE58
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140345050(void*);   // 0x0000000140345050
void* sub_000000014159F9A0(void*);   // 0x000000014159F9A0
void* sub_0000000144F0CFD0(void*);   // 0x0000000144F0CFD0
void* sub_0000000144F0D020(void*, void*);   // 0x0000000144F0D020
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144F0D280(void*);   // 0x0000000144F0D280
void* sub_0000000144F0DD90(void*, void*, void*);   // 0x0000000144F0DD90
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144F10050(void*);   // 0x0000000144F10050

// 0x0000000144F0AED0
void* Object141945E30(Object_144F0AED0* pArg1, Object_144F0AED0_1* pArg2)
{
    sub_0000000144F0D280(pArg1);
    pArg1->p00 = g_000000014935BE58;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144F0D020(pLocal1, pArg2);
    pArg1->n140 = 3;
    sub_0000000144F10050(&pArg1->n148);
    pArg1->p178 = nullptr;
    sub_000000014159F9A0(&pArg1->n180);
    sub_0000000140345050(&pArg1->n1A0);
    pArg1->p1B8 = nullptr;
    sub_0000000140345050(&pArg1->n1C0);
    sub_0000000144F0CFD0(&pArg1->n1D8);
    InlineString16(&pArg1->n200);
    void* pLocal2 = &pArg1->n228;
    sub_0000000144F0DD90(pLocal2, &pArg2->n128, &pArg2->n130);
    return pArg1;
}
