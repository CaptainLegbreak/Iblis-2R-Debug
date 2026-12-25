// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143939760;
struct sub_0000000143858C90_Lock;
struct Object_143939760
{
    void* _unk0x00[2];
};
struct sub_0000000143858C90_Lock
{
    void* pVTable;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x23];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x3];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    char _unk0x70[0x10];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    void* pB8;                              // 0xB8
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x7];
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
    unsigned char nD8;                      // 0xD8
};

extern char g_000000014834CD10[];   // 0x000000014834CD10
void* sub_00000001431F0AB0(void*, float, float);   // 0x00000001431F0AB0
void* sub_000000014383F660(void*, int, int, float, void*, float, int, int);   // 0x000000014383F660
void* sub_0000000143857FE0(void*);   // 0x0000000143857FE0
sub_0000000143858C90_Lock* sub_0000000143858C90(sub_0000000143858C90_Lock*);   // 0x0000000143858C90

// 0x0000000143939760
void* sub_0000000143939760(sub_0000000143858C90_Lock* pArg1, int nArg2)
{
    sub_0000000143858C90(pArg1);
    pArg1->pVTable = g_000000014834CD10;
    Object_143939760 tLocal1;
    sub_000000014383F660(&pArg1->n30, 64, 64, 1.0f, sub_00000001431F0AB0(&tLocal1, 0.0f, 0.0f), 1.0f, 0, 3);
    pArg1->n54 = 0;
    pArg1->p58 = nullptr;
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    sub_0000000143857FE0(&pArg1->n80);
    pArg1->p98 = nullptr;
    pArg1->pA0 = nullptr;
    pArg1->nA8 = -1;
    pArg1->nB0 = nArg2;
    pArg1->nB4 = -1;
    pArg1->pB8 = nullptr;
    pArg1->nC0 = 0;
    pArg1->pC8 = nullptr;
    pArg1->pD0 = nullptr;
    pArg1->nD8 = 0;
    return pArg1;
}
