// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A188C0;
struct Object_141A188C0_1;
struct Object_141A18C80;
struct Object_141A18C80
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x5F];
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
};

extern char g_000000014602AA40[];   // 0x000000014602AA40
void* sub_0000000141A17350(void*, void*, void*, void*);   // 0x0000000141A17350
void sub_0000000141A188C0(Object_141A188C0*, Object_141A188C0_1*);   // 0x0000000141A188C0
void* sub_0000000141A18AE0(void*, void*, int);   // 0x0000000141A18AE0

// 0x0000000141A18C80
void* sub_0000000141A18C80(Object_141A18C80* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, Object_141A188C0_1* pArg10)
{
    sub_0000000141A18AE0(pArg1, pArg2, nArg3);
    pArg1->p00 = g_000000014602AA40;
    void* pLocal1 = &pArg1->n18;
    sub_0000000141A17350(pLocal1, pArg4, pArg5, pArg9);
    pArg1->p78 = pArg6;
    pArg1->p80 = pArg7;
    pArg1->p88 = pArg8;
    Object_141A188C0* pLocal2 = (Object_141A188C0*)(&pArg1->n18);
    sub_0000000141A188C0(pLocal2, pArg10);
    return pArg1;
}
