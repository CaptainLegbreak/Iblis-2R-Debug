// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14072BEB0;
struct Object_14072BEB0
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
};

extern char g_0000000145C820E0[];   // 0x0000000145C820E0
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014072BEB0
void* sub_000000014072BEB0(Object_14072BEB0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C820E0;
    pArg1->n168 = 0;
    pArg1->n16C = 255;
    pArg1->n170 = 255;
    pArg1->n174 = 255;
    pArg1->n178 = 255;
    pArg1->n17C = 255;
    pArg1->n180 = 255;
    pArg1->n184 = 255;
    pArg1->n188 = 255;
    return pArg1;
}
