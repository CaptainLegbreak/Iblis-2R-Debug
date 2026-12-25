// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415FCBD0;
struct Object_1415FCBD0_1;
struct Object_1415FCBD0
{
    void* p00;                          // 0x00
    char _unk0x08[0xA40];
    void* pA48;                         // 0xA48
    char _unk0xA50[0x138];
    unsigned char nB88;                 // 0xB88
    char _unk0xB89[0x3];
    int nB8C;                           // 0xB8C
    int nB90;                           // 0xB90
    int nB94;                           // 0xB94
    int nB98;                           // 0xB98
    int nB9C;                           // 0xB9C
    int nBA0;                           // 0xBA0
    int nBA4;                           // 0xBA4
    int nBA8;                           // 0xBA8
    char _unk0xBAC[0x4];
    unsigned char nBB0;                 // 0xBB0
    char _unk0xBB1[0x27];
    unsigned char nBD8;                 // 0xBD8
    char _unk0xBD9[0x27];
    float fC00;                         // 0xC00
    float fC04;                         // 0xC04
    float fC08;                         // 0xC08
    float fC0C;                         // 0xC0C
};
struct Object_1415FCBD0_1
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_0000000145FA8D28[];   // 0x0000000145FA8D28
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Object_1415DD900(void*, void*, void*);   // 0x00000001415D9970

// 0x00000001415FCBD0
void* Object_1415FCFB0(Object_1415FCBD0* pArg1, void* pArg2, void* pArg3)
{
    Object_1415DD900(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA8D28;
    pArg1->nB88 = 0;
    pArg1->nB8C = 0;
    pArg1->nB90 = -1;
    pArg1->nB94 = -1;
    pArg1->nB98 = -1;
    pArg1->nB9C = 0;
    pArg1->nBA0 = -1;
    pArg1->nBA4 = -1;
    pArg1->nBA8 = -1;
    Object_1415FCBD0_1 tLocal1;
    tLocal1.p10 = &pArg1->nBB0;
    sub_00000001403353E0(tLocal1.p10, gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&tLocal1));
    tLocal1.p18 = &pArg1->nBD8;
    sub_00000001403353E0(tLocal1.p18, gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&tLocal1.n01));
    pArg1->fC00 = 1.0f;
    pArg1->fC04 = 1.0f;
    pArg1->fC08 = 1.0f;
    pArg1->fC0C = 1.0f;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    pArg1->pA48 = (void*)(*(long long*)((char*)&tLocal1 + 4));
    return pArg1;
}
