// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073EEF0;
struct Object_14073EEF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x450];
    unsigned char n458;                     // 0x458
    char _unk0x459[0x72F];
    int nB88;                               // 0xB88
    float fB8C;                             // 0xB8C
    float fB90;                             // 0xB90
    float fB94;                             // 0xB94
    float fB98;                             // 0xB98
    float fB9C;                             // 0xB9C
    float fBA0;                             // 0xBA0
    float fBA4;                             // 0xBA4
    float fBA8;                             // 0xBA8
    float fBAC;                             // 0xBAC
    float fBB0;                             // 0xBB0
    float fBB4;                             // 0xBB4
    float fBB8;                             // 0xBB8
    float fBBC;                             // 0xBBC
    float fBC0;                             // 0xBC0
    float fBC4;                             // 0xBC4
    float fBC8;                             // 0xBC8
    float fBCC;                             // 0xBCC
    float fBD0;                             // 0xBD0
    float fBD4;                             // 0xBD4
    float fBD8;                             // 0xBD8
    float fBDC;                             // 0xBDC
    float fBE0;                             // 0xBE0
    float fBE4;                             // 0xBE4
    float fBE8;                             // 0xBE8
    char _unk0xBEC[0x4];
    void* pBF0;                             // 0xBF0
    void* pBF8;                             // 0xBF8
    void* pC00;                             // 0xC00
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
    int nC10;                               // 0xC10
    int nC14;                               // 0xC14
    int nC18;                               // 0xC18
    char _unk0xC1C[0x4];
    unsigned char nC20;                     // 0xC20
    char _unk0xC21[0x167];
    int nD88;                               // 0xD88
    int nD8C;                               // 0xD8C
    unsigned char nD90;                     // 0xD90
    char _unk0xD91[0x3];
    int nD94;                               // 0xD94
    unsigned char nD98;                     // 0xD98
};

extern char g_0000000145C842E8[];   // 0x0000000145C842E8
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001415D9970(void*, void*, void*);   // 0x00000001415D9970

// 0x000000014073EEF0
void* sub_000000014073EEF0(Object_14073EEF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415D9970(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C842E8;
    pArg1->nB88 = 0;
    pArg1->fB8C = 1.0f;
    pArg1->fB90 = 1.0f;
    pArg1->fB94 = 1.0f;
    pArg1->fB98 = 1.0f;
    pArg1->fB9C = 0.78f;
    pArg1->fBA0 = 0.7f;
    pArg1->fBA4 = 0.47f;
    pArg1->fBA8 = 1.0f;
    pArg1->fBAC = 1.0f;
    pArg1->fBB0 = 0.3f;
    pArg1->fBB4 = 0.3f;
    pArg1->fBB8 = 1.0f;
    pArg1->fBBC = 1.0f;
    pArg1->fBC0 = 0.3f;
    pArg1->fBC4 = 0.3f;
    pArg1->fBC8 = 1.0f;
    pArg1->fBCC = 1.0f;
    pArg1->fBD0 = 0.3f;
    pArg1->fBD4 = 0.3f;
    pArg1->fBD8 = 1.0f;
    pArg1->fBDC = 1.0f;
    pArg1->fBE0 = 0.3f;
    pArg1->fBE4 = 0.3f;
    pArg1->fBE8 = 1.0f;
    pArg1->pBF0 = nullptr;
    pArg1->pBF8 = nullptr;
    pArg1->pC00 = nullptr;
    pArg1->nC08 = -1;
    pArg1->nC0C = -1;
    pArg1->nC10 = 0;
    pArg1->nC14 = 0;
    pArg1->nC18 = -1;
    VectorConstructorIterator(&pArg1->nC20, 40, 9, (void(*)(void*))(void*)InlineString16);
    pArg1->nD88 = 0;
    pArg1->nD8C = 0;
    pArg1->nD90 = 0;
    pArg1->nD94 = -1;
    pArg1->nD98 = 0;
    if (sub_0000000140336790())
        pArg1->n458 = 0;
    return pArg1;
}
