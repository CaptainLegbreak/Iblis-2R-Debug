// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14356DCB0;
struct Object_14356DCB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    void* p68;                              // 0x68
    int n70;                                // 0x70
    char _unk0x74[0x4];
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    int n90;                                // 0x90
    char _unk0x94[0x4];
    void* p98;                              // 0x98
};

extern void* g_000000014821A2D8;   // 0x000000014821A2D8
extern char g_000000014821A468[];   // 0x000000014821A468
void* GetAllocator();   // 0x0000000143537290
void* IntSettings(void*, void*);   // 0x0000000143541EC0
void* sub_0000000143549190(void*, void*, void*, void*, void*);   // 0x0000000143549190

// 0x000000014356DCB0
void* sub_000000014356DCB0(Object_14356DCB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143549190(pArg1, pArg2, pArg3, pArg4, pArg5);
    pArg1->p00 = g_000000014821A468;
    pArg1->n40 = 0;
    IntSettings(&pArg1->n48, GetAllocator());
    pArg1->p68 = nullptr;
    pArg1->n70 = 0;
    pArg1->p78 = nullptr;
    pArg1->p80 = nullptr;
    pArg1->p88 = nullptr;
    pArg1->n90 = 0;
    pArg1->p98 = g_000000014821A2D8;
    return pArg1;
}
