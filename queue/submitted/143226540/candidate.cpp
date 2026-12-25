// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_14320BFE0;
struct Object_14320D3C0;
struct Object_143226540;
struct Object_143226540_1;
struct Object_143226540_1
{
    char _unk0x00[0x98];
    Object_1431FD090* p98;                  // 0x98
};
struct Object_143226540
{
    Object_143226540_1* p00;                // 0x00
    char _unk0x08[0x8C];
    int n94;                                // 0x94
    int n98;                                // 0x98
    char _unk0x9C[0x4];
    void* pA0;                              // 0xA0
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    void* pB0;                              // 0xB0
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    char _unk0xC0[0x74];
    int n134;                               // 0x134
    void* p138;                             // 0x138
    short n140;                             // 0x140
    char _unk0x142[0x6];
    void* p148;                             // 0x148
    unsigned char n150;                     // 0x150
    char _unk0x151[0x3F];
    Object_14320D3C0* p190;                 // 0x190
    int n198;                               // 0x198
    int n19C;                               // 0x19C
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_000000014320BFE0(Object_14320BFE0*);   // 0x000000014320BFE0
void sub_000000014320D3C0(Object_14320D3C0*);   // 0x000000014320D3C0

// 0x0000000143226540
void sub_0000000143226540(Object_143226540* pArg1)
{
    Object_143226540* pLocal1 = pArg1;
    Object_143226540_1* pLocal2 = pArg1->p00;
    Object_1431FD090* pLocal3 = pLocal2->p98;
    if (pLocal1->p190)
    {
        sub_000000014320D3C0(pLocal1->p190);
        pLocal1->p190 = nullptr;
    }
    do
    {
        sub_00000001431FD090(pLocal3, pLocal1->p138);
        pLocal1->p138 = nullptr;
    } while (0);
    pLocal1->n134 = 0;
    do
    {
        sub_00000001431FD090(pLocal3, pLocal1->p148);
        pLocal1->p148 = nullptr;
    } while (0);
    pLocal1->n140 = 0;
    sub_000000014320BFE0((Object_14320BFE0*)(&pLocal1->n150));
    do
    {
        sub_00000001431FD090(pLocal3, pLocal1->pA0);
        pLocal1->pA0 = nullptr;
    } while (0);
    do
    {
        sub_00000001431FD090(pLocal3, pLocal1->pB0);
        pLocal1->pB0 = nullptr;
    } while (0);
    pLocal1->n94 = 0;
    pLocal1->n98 = 0;
    pLocal1->nA8 = 0;
    pLocal1->nAC = 0;
    pLocal1->nB8 = 0;
    pLocal1->nBC = 0;
    pLocal1->n198 = -1;
    pLocal1->n19C = -1;
}
