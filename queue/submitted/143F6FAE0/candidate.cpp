// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F6FAE0;
struct Object_143F6FAE0
{
    void* p00;                              // 0x00
    char _unk0x08[0xB80];
    int nB88;                               // 0xB88
    int nB8C;                               // 0xB8C
    int nB90;                               // 0xB90
    int nB94;                               // 0xB94
    int nB98;                               // 0xB98
    int nB9C;                               // 0xB9C
    int nBA0;                               // 0xBA0
    int nBA4;                               // 0xBA4
    int nBA8;                               // 0xBA8
    int nBAC;                               // 0xBAC
    unsigned char nBB0;                     // 0xBB0
    char _unk0xBB1[0x3];
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
    char _unk0xBBC[0x4];
    void* pBC0;                             // 0xBC0
};

extern char g_00000001489CD1D8[];   // 0x00000001489CD1D8
void* sub_00000001415D9970(void*, void*, void*);   // 0x00000001415D9970

// 0x0000000143F6FAE0
void* sub_0000000143F6FAE0(Object_143F6FAE0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415D9970(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CD1D8;
    pArg1->nB88 = 0;
    pArg1->nB8C = 0;
    pArg1->nB90 = 100;
    pArg1->nB94 = 0;
    pArg1->nB98 = 24;
    pArg1->nB9C = 0;
    pArg1->nBA0 = 25;
    pArg1->nBA4 = 24;
    pArg1->nBA8 = 26;
    pArg1->nBAC = 2;
    pArg1->nBB0 = 0;
    pArg1->nBB4 = -1;
    pArg1->nBB8 = 0;
    pArg1->pBC0 = nullptr;
    return pArg1;
}
