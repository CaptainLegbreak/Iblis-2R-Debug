// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140750770;
struct Object_140750770
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    unsigned char n16C;                     // 0x16C
    unsigned char n16D;                     // 0x16D
    unsigned char n16E;                     // 0x16E
    char _unk0x16F[0x1];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x27];
    unsigned char n198;                     // 0x198
};

extern char g_0000000145C89E18[];   // 0x0000000145C89E18
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140750770
void* sub_0000000140750770(Object_140750770* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C89E18;
    pArg1->n168 = 0;
    pArg1->n16C = 0;
    pArg1->n16D = 0;
    pArg1->n16E = 0;
    InlineString16(&pArg1->n170);
    InlineString16(&pArg1->n198);
    return pArg1;
}
