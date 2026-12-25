// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F3C390;
struct Object_143F3C390
{
    void* p00;                              // 0x00
    char _unk0x08[0x2A8];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x27];
    void* p2D8;                             // 0x2D8
    void* p2E0;                             // 0x2E0
};

extern char g_00000001489C3198[];   // 0x00000001489C3198
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000143F38FE0(void*, void*, void*);   // 0x0000000143F38FE0
// iblis: differs its result is used here

// 0x0000000143F3C390
void* sub_0000000143F3C390(Object_143F3C390* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C3198;
    InlineString16(&pArg1->n2B0);
    pArg1->p2D8 = nullptr;
    pArg1->p2E0 = nullptr;
    return pArg1;
}
