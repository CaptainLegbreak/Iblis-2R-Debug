// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F3AC50;
struct Object_143F3AC50
{
    void* p00;                              // 0x00
    char _unk0x08[0x2A8];
    void* p2B0;                             // 0x2B0
    void* p2B8;                             // 0x2B8
    void* p2C0;                             // 0x2C0
    unsigned char n2C8;                     // 0x2C8
};

extern char g_00000001489C2A08[];   // 0x00000001489C2A08
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000143F38FE0(void*, void*, void*);   // 0x0000000143F38FE0
// iblis: differs its result is used here

// 0x0000000143F3AC50
void* sub_0000000143F3AC50(Object_143F3AC50* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F38FE0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C2A08;
    pArg1->p2B0 = nullptr;
    pArg1->p2B8 = nullptr;
    pArg1->p2C0 = nullptr;
    InlineString16(&pArg1->n2C8);
    return pArg1;
}
