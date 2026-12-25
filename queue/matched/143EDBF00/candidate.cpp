// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    unsigned char n169;                     // 0x169
    unsigned char n16A;                     // 0x16A
    unsigned char n16B;                     // 0x16B
    unsigned char n16C;                     // 0x16C
    unsigned char n16D;                     // 0x16D
    unsigned char n16E;                     // 0x16E
    char _unk0x16F[0x1];
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    void* p180;                             // 0x180
    void* p188;                             // 0x188
    void* p190;                             // 0x190
    unsigned char n198;                     // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x27];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x27];
    unsigned char n210;                     // 0x210
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_00000001489B2C20[];   // 0x00000001489B2C20
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140FAFD00(void*, void*, void*);   // 0x0000000140FAFD00
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143EDBF00
void* sub_0000000143EDBF00(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B2C20;
    pArg1->n168 = 1;
    pArg1->n169 = 1;
    pArg1->n16A = 1;
    pArg1->n16B = 1;
    pArg1->n16C = 1;
    pArg1->n16D = 1;
    pArg1->n16E = 1;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    pArg1->p180 = nullptr;
    pArg1->p188 = nullptr;
    pArg1->p190 = nullptr;
    InlineString16(&pArg1->n198);
    InlineString16(&pArg1->n1C0);
    InlineString16(&pArg1->n1E8);
    void* pLocal1 = &pArg1->n210;
    unsigned char nLocal2;
    sub_0000000140FAFD00(pLocal1, gszEmptyAssertText, sub_0000000140335370(&nLocal2));
    return pArg1;
}
