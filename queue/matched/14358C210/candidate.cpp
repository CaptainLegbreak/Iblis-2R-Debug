// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14358C210;
struct Object_14358C210
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
};

extern char g_0000000148220200[];   // 0x0000000148220200
void* GetAllocator();   // 0x0000000143537290
void* IntSettings(void*, void*);   // 0x0000000143541EC0
void* sub_0000000143549190(void*, void*, void*, void*, void*);   // 0x0000000143549190

// 0x000000014358C210
void* sub_000000014358C210(Object_14358C210* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143549190(pArg1, pArg2, pArg3, pArg4, pArg5);
    pArg1->p00 = g_0000000148220200;
    IntSettings(&pArg1->n40, GetAllocator());
    IntSettings(&pArg1->n60, GetAllocator());
    pArg1->n80 = 0;
    pArg1->p88 = nullptr;
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    pArg1->nA0 = 0;
    return pArg1;
}
