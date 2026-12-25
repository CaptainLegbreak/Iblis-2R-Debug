// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416AE100;
struct Object_1416AE100_1;
struct Object_1416AE100_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1416AE100
{
    void* p00;                              // 0x00
    char _unk0x08[0xA40];
    long long nA48;                         // 0xA48
    char _unk0xA50[0x138];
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
    int nBB0;                               // 0xBB0
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
    char _unk0xBBC[0x4];
    unsigned char nBC0;                     // 0xBC0
    char _unk0xBC1[0x27];
    unsigned char nBE8;                     // 0xBE8
    char _unk0xBE9[0x27];
    unsigned char nC10;                     // 0xC10
    char _unk0xC11[0x27];
    unsigned char nC38;                     // 0xC38
    char _unk0xC39[0x27];
    unsigned char nC60;                     // 0xC60
    char _unk0xC61[0x27];
    unsigned char nC88;                     // 0xC88
    char _unk0xC89[0x27];
    float fCB0;                             // 0xCB0
    float fCB4;                             // 0xCB4
    float fCB8;                             // 0xCB8
    float fCBC;                             // 0xCBC
    float fCC0;                             // 0xCC0
    float fCC4;                             // 0xCC4
    float fCC8;                             // 0xCC8
    float fCCC;                             // 0xCCC
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_0000000145FC5710[];   // 0x0000000145FC5710
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* Object_1415DD900(void*, void*, void*);   // 0x00000001415D9970

// 0x00000001416AE100
void* sub_00000001416AE100(Object_1416AE100* pArg1, void* pArg2, void* pArg3)
{
    Object_1415DD900(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC5710;
    pArg1->nB88 = 0;
    pArg1->nB8C = 0;
    pArg1->nB90 = -1;
    pArg1->nB94 = -1;
    pArg1->nB98 = -1;
    pArg1->nB9C = 0;
    pArg1->nBA0 = -1;
    pArg1->nBA4 = -1;
    pArg1->nBA8 = -1;
    pArg1->nBAC = 0;
    pArg1->nBB0 = -1;
    pArg1->nBB4 = -1;
    pArg1->nBB8 = -1;
    void* pLocal1 = &pArg1->nBC0;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->nBE8;
    unsigned char nLocal4;
    sub_00000001403353E0(pLocal3, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal4));
    void* pLocal5 = &pArg1->nC10;
    unsigned char nLocal6;
    sub_00000001403353E0(pLocal5, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal6));
    void* pLocal7 = &pArg1->nC38;
    unsigned char nLocal8;
    sub_00000001403353E0(pLocal7, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal8));
    void* pLocal9 = &pArg1->nC60;
    unsigned char nLocal10;
    sub_00000001403353E0(pLocal9, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal10));
    void* pLocal11 = &pArg1->nC88;
    unsigned char nLocal12;
    sub_00000001403353E0(pLocal11, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal12));
    pArg1->fCB0 = 1.0f;
    pArg1->fCB4 = 1.0f;
    pArg1->fCB8 = 1.0f;
    pArg1->fCBC = 1.0f;
    pArg1->fCC0 = 1.0f;
    pArg1->fCC4 = 1.0f;
    pArg1->fCC8 = 1.0f;
    pArg1->fCCC = 1.0f;
    Object_1416AE100_1 tLocal13;
    tLocal13.n00 = 0;
    tLocal13.n04 = 0;
    pArg1->nA48 = *(long long*)&tLocal13;
    return pArg1;
}
