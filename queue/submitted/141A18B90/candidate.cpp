// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A18B90;
struct Object_141A18B90
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
};

extern char g_000000014602AA20[];   // 0x000000014602AA20
void* sub_0000000141A17350(void*, void*, void*, void*);   // 0x0000000141A17350
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141A18AE0(void*, void*, int);   // 0x0000000141A18AE0

// 0x0000000141A18B90
void* sub_0000000141A18B90(Object_141A18B90* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    sub_0000000141A18AE0(pArg1, pArg2, nArg3);
    pArg1->p00 = g_000000014602AA20;
    void* pLocal1 = &pArg1->n18;
    sub_0000000141A17350(pLocal1, pArg4, pArg5, nullptr);
    return pArg1;
}
