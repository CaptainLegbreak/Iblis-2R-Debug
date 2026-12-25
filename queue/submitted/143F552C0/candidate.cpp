// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F552C0;
struct Object_143F552C0
{
    void* p00;                              // 0x00
    char _unk0x08[0xB80];
    int nB88;                               // 0xB88
    char _unk0xB8C[0x4];
    unsigned char nB90;                     // 0xB90
    char _unk0xB91[0x27];
    int nBB8;                               // 0xBB8
    int nBBC;                               // 0xBBC
    int nBC0;                               // 0xBC0
    int nBC4;                               // 0xBC4
    int nBC8;                               // 0xBC8
    int nBCC;                               // 0xBCC
};

extern char g_00000001489C8050[];   // 0x00000001489C8050
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001415D9970(void*, void*, void*);   // 0x00000001415D9970

// 0x0000000143F552C0
void* sub_0000000143F552C0(Object_143F552C0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415D9970(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C8050;
    pArg1->nB88 = 8;
    InlineString16(&pArg1->nB90);
    pArg1->nBB8 = 0;
    pArg1->nBBC = 0;
    pArg1->nBC0 = 0;
    pArg1->nBC4 = 0;
    pArg1->nBC8 = 0;
    pArg1->nBCC = 0;
    return pArg1;
}
