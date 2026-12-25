// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143549190;
struct Object_14356F490;
struct Object_14356F490
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                  // 0x40
    unsigned char n41;                  // 0x41
    char _unk0x42[0xE];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    void* p78;                          // 0x78
    char _unk0x80[0x8];
    void* p88;                          // 0x88
    int n90;                            // 0x90
    char _unk0x94[0x4];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x2F];
    void* pC8;                          // 0xC8
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x7];
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    unsigned char nE8;                  // 0xE8
    unsigned char nE9;                  // 0xE9
    char _unk0xEA[0x6];
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
    unsigned char n100;                 // 0x100
};

extern char g_000000014821A758[];   // 0x000000014821A758
extern char g_000000014821AF68[];   // 0x000000014821AF68
void* GetAllocator();   // 0x0000000143537290
void* IntSettings(void*, long long);   // 0x0000000143541EC0
void* sub_0000000143549190(Object_143549190*, void*, void*, void*, void*);   // 0x0000000143549190
void sub_00000001435732D0(void*, void*);   // 0x00000001435732D0

// 0x000000014356F490
void* sub_000000014356F490(Object_14356F490* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143549190((Object_143549190*)pArg1, pArg2, pArg3, pArg4, pArg5);
    pArg1->p00 = g_000000014821AF68;
    pArg1->n40 = 0;
    pArg1->n41 = 0;
    IntSettings(&pArg1->n50, (long long)GetAllocator());
    pArg1->p78 = 0;
    pArg1->p88 = 0;
    pArg1->n90 = -1;
    sub_00000001435732D0(&pArg1->n98, GetAllocator());
    pArg1->pC8 = (void*)(*(long long*)g_000000014821A758);
    pArg1->nD0 = 0;
    pArg1->pD8 = 0;
    pArg1->pE0 = (void*)(*(long long*)g_000000014821A758);
    pArg1->nE8 = 0;
    pArg1->nE9 = 16;
    pArg1->pF0 = 0;
    pArg1->pF8 = (void*)(*(long long*)g_000000014821A758);
    pArg1->n100 = 0;
    return pArg1;
}
