// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14577E590;
struct Object_14577E590_1;
struct Object_14577E9F0;
struct Object_14577E9F0_1;
struct Object_14577E590_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0xA7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x3];
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    char _unk0xCC[0x4];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x47];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x7];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x6F];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    void* p1D8;                             // 0x1D8
    void* p1E0;                             // 0x1E0
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0xF];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0xF];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                     // 0x218
};
struct Object_14577E590
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0xA7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x3];
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    char _unk0xCC[0x4];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x47];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x7];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x6F];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    void* p1D8;                             // 0x1D8
    void* p1E0;                             // 0x1E0
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0xF];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0xF];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                     // 0x218
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_000000014577DED0(void*, void*);   // 0x000000014577DED0
void* sub_000000014577DFA0(void*, void*);   // 0x000000014577DFA0
void* sub_000000014577E070(void*, void*);   // 0x000000014577E070
void* sub_000000014577E140(void*, void*);   // 0x000000014577E140
void* sub_000000014577E420(void*, void*);   // 0x000000014577E420
void* sub_000000014577E9F0(Object_14577E9F0*, Object_14577E9F0_1*);   // 0x000000014577E9F0
void* sub_0000000145A05C90(void*, void*);   // 0x0000000145A05C90

// 0x000000014577E590
void* sub_000000014577E590(Object_14577E590* pArg1, Object_14577E590_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n01 = pArg2->n01;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    void* pLocal1 = &pArg1->n10;
    sub_0000000145A05C90(pLocal1, &pArg2->n10);
    pArg1->nB8 = pArg2->nB8;
    pArg1->nBC = pArg2->nBC;
    pArg1->nC0 = pArg2->nC0;
    pArg1->nC4 = pArg2->nC4;
    pArg1->nC8 = pArg2->nC8;
    void* pLocal2 = &pArg1->nD0;
    D2Value1414FAA90Strc(pLocal2, &pArg2->nD0);
    pArg1->nF8 = pArg2->nF8;
    pArg1->nFC = pArg2->nFC;
    pArg1->n100 = pArg2->n100;
    void* pLocal3 = &pArg1->n108;
    sub_000000014577E420(pLocal3, &pArg2->n108);
    pArg1->n150 = pArg2->n150;
    Object_14577E9F0* pLocal4 = (Object_14577E9F0*)(&pArg1->n158);
    sub_000000014577E9F0(pLocal4, (Object_14577E9F0_1*)(&pArg2->n158));
    void* pLocal5 = &pArg1->n1C8;
    sub_0000000140344E70(pLocal5, &pArg2->n1C8);
    pArg1->n1D0 = pArg2->n1D0;
    pArg1->p1D8 = pArg2->p1D8;
    pArg1->p1E0 = pArg2->p1E0;
    void* pLocal6 = &pArg1->n1E8;
    sub_000000014577DFA0(pLocal6, &pArg2->n1E8);
    void* pLocal7 = &pArg1->n1F8;
    sub_000000014577DED0(pLocal7, &pArg2->n1F8);
    void* pLocal8 = &pArg1->n208;
    sub_000000014577E070(pLocal8, &pArg2->n208);
    void* pLocal9 = &pArg1->n218;
    sub_000000014577E140(pLocal9, &pArg2->n218);
    return pArg1;
}
