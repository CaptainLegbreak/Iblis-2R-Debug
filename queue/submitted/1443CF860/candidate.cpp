// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443CF860)(int, int, void*, int, void*, void*, void*, void*);
struct Object_1443CF860;
struct Object_1443CF860
{
    char _unk0x00[0x200];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x7F];
    unsigned char n280;                     // 0x280
};

extern Fn_1443CF860 g_000000014B8A12A0;   // 0x000000014B8A12A0

// 0x00000001443CF860
void sub_00000001443CF860(Object_1443CF860* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, int nArg7)
{
    void* pLocal1 = &pArg1->n200;
    void* pLocal2 = &pArg1->n280;
    g_000000014B8A12A0(8, 8, pLocal1, 8, pArg2, (void*)(long long)nArg4, pArg5, (void*)(long long)nArg7);
    g_000000014B8A12A0(8, 8, pLocal2, 8, pArg3, (void*)(long long)nArg4, pArg6, (void*)(long long)nArg7);
}
