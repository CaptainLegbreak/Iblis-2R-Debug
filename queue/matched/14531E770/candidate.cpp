// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531E770;
struct Object_14531E770
{
    void* p00;                              // 0x00
    char _unk0x08[0xA0];
    void* pA8;                              // 0xA8
    unsigned short nB0;                     // 0xB0
    char _unk0xB2[0x6];
    unsigned char nB8;                      // 0xB8
};

extern char g_00000001493CFAD0[];   // 0x00000001493CFAD0
void sub_000000014531D920(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014531D920
void* sub_00000001453229F0(void*);   // 0x00000001453229F0

// 0x000000014531E770
void* sub_000000014531E770(Object_14531E770* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned short nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10)
{
    sub_000000014531D920(pArg1, pArg2, pArg3, pArg6, pArg7, pArg8, pArg9, pArg10);
    pArg1->p00 = g_00000001493CFAD0;
    pArg1->pA8 = pArg4;
    pArg1->nB0 = nArg5;
    sub_00000001453229F0(&pArg1->nB8);
    return pArg1;
}
