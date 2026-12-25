// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416335E0;
struct Object_1416335E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x298];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x11F];
    unsigned char n3C0;                     // 0x3C0
    char _unk0x3C1[0x11F];
    unsigned char n4E0;                     // 0x4E0
};

extern char g_0000000145FB3C90[];   // 0x0000000145FB3C90
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_00000001406BCAF0(void*, void*, void*);   // 0x00000001406BCAF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416335E0
void* sub_00000001416335E0(Object_1416335E0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406BCAF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FB3C90;
    sub_0000000140385CB0(&pArg1->n2A0);
    sub_0000000140385CB0(&pArg1->n3C0);
    InlineString16(&pArg1->n4E0);
    return pArg1;
}
