// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143591740;
struct Object_143591870;
struct Object_143591740
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    int nC0;                                // 0xC0
    unsigned char nC4;                      // 0xC4
};

extern char g_0000000148221150[];   // 0x0000000148221150
extern char g_0000000148221190[];   // 0x0000000148221190
void* sub_0000000143549190(void*, void*, void*, void*, void*);   // 0x0000000143549190
void* sub_0000000143591850(void*);   // 0x0000000143591850
void* sub_0000000143591870(Object_143591870*);   // 0x0000000143591870

// 0x0000000143591740
void* sub_0000000143591740(Object_143591740* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143549190(pArg1, pArg2, pArg3, pArg4, pArg5);
    sub_0000000143591850(&pArg1->p40);
    pArg1->p00 = g_0000000148221150;
    pArg1->p40 = g_0000000148221190;
    pArg1->n48 = 0;
    sub_0000000143591870((Object_143591870*)(&pArg1->n50));
    pArg1->nA8 = 0;
    pArg1->pB0 = nullptr;
    pArg1->pB8 = nullptr;
    pArg1->nC0 = 0;
    pArg1->nC4 = 0;
    return pArg1;
}
