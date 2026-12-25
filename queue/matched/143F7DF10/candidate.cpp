// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
    int n17C;                               // 0x17C
    int n180;                               // 0x180
    int n184;                               // 0x184
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    int n190;                               // 0x190
    int n194;                               // 0x194
    unsigned char n198;                     // 0x198
    char _unk0x199[0x27];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x27];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x27];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x27];
    unsigned char n238;                     // 0x238
    char _unk0x239[0xF];
    unsigned char n248;                     // 0x248
};

extern char g_00000001489CFBA8[];   // 0x00000001489CFBA8
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143F7DF10
void* sub_0000000143F7DF10(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CFBA8;
    pArg1->n168 = 255;
    pArg1->n16C = 255;
    pArg1->n170 = 255;
    pArg1->n174 = 255;
    pArg1->n178 = 255;
    pArg1->n17C = 255;
    pArg1->n180 = 255;
    pArg1->n184 = 255;
    pArg1->n188 = 255;
    pArg1->n18C = 255;
    pArg1->n190 = 255;
    pArg1->n194 = 255;
    InlineString16(&pArg1->n198);
    InlineString16(&pArg1->n1C0);
    InlineString16(&pArg1->n1E8);
    InlineString16(&pArg1->n210);
    sub_000000014041BE00(&pArg1->n238);
    pArg1->n248 = 0;
    return pArg1;
}
