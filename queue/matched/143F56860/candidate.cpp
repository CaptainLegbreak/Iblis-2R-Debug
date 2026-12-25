// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F56860;
struct Object_143F56860
{
    void* p00;                              // 0x00
    char _unk0x08[0xBC8];
    unsigned char nBD0;                     // 0xBD0
    char _unk0xBD1[0x27];
    int nBF8;                               // 0xBF8
    int nBFC;                               // 0xBFC
    unsigned char nC00;                     // 0xC00
    char _unk0xC01[0x3];
    int nC04;                               // 0xC04
    int nC08;                               // 0xC08
};

extern char g_00000001489C8448[];   // 0x00000001489C8448
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000143F552C0(void*, void*, void*);   // 0x0000000143F552C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F56860
void* sub_0000000143F56860(Object_143F56860* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F552C0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C8448;
    InlineString16(&pArg1->nBD0);
    pArg1->nBF8 = 2;
    pArg1->nBFC = 3;
    pArg1->nC00 = 0;
    pArg1->nC04 = 0;
    pArg1->nC08 = 0;
    return pArg1;
}
