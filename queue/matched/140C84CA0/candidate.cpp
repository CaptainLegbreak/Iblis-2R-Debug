// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C84610;
struct Object_140C84CA0;
struct Object_140C84CA0_1;
struct Object_140C84CA0_2;
struct Object_140C84CA0_3;
struct Object_140C84CA0_4;
struct Object_140C86070;
struct Object_140C84CA0_4
{
    int n00;                                // 0x00
};
struct Object_140C84CA0_3
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
};
struct Object_140C84CA0_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x97];
    unsigned char nF8;                      // 0xF8
};
struct Object_140C84CA0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x31];
    Object_140C86070* p138;                 // 0x138
    int n140;                               // 0x140
};
struct Object_140C84CA0
{
    char _unk0x00[0x2BF20];
    unsigned char n2BF20;                   // 0x2BF20
};
struct Object_140C86070
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x58];
    int n84;                                // 0x84
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x97];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x15F];
    Object_140C84CA0_1* p2B0;               // 0x2B0
    char _unk0x2B8[0x230];
    void* p4E8;                             // 0x4E8
    unsigned char n4F0;                     // 0x4F0
    char _unk0x4F1[0xAF];
    void* p5A0;                             // 0x5A0
    char _unk0x5A8[0x80];
    Object_140C86070* p628;                 // 0x628
    Object_140C84610* p630;                 // 0x630
    char _unk0x638[0x60];
    unsigned char n698;                     // 0x698
    char _unk0x699[0x17];
    unsigned char n6B0;                     // 0x6B0
};

extern Object_140C84610* g_0000000149EA9900[];   // 0x0000000149EA9900
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000140C86070(Object_140C86070*);   // 0x0000000140C86070
int sub_0000000140C874D0(int*);   // 0x0000000140C874D0
void* sub_0000000140C8A780(void*);   // 0x0000000140C8A780
void* sub_0000000140C8AF70(void*);   // 0x0000000140C8AF70
void* sub_0000000140C8AF80(void*);   // 0x0000000140C8AF80
void* sub_0000000140C8BBE0(void*, void*);   // 0x0000000140C8BBE0
void* sub_0000000140C8C1E0(void*, void*);   // 0x0000000140C8C1E0
void* sub_0000000141A00380();   // 0x0000000141A00380
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0

// 0x0000000140C84CA0
void* sub_0000000140C84CA0(Object_140C84CA0_1* pArg1, int nArg2, Object_140C84CA0_2* pArg3)
{
    Object_140C86070* pLocal1 = (Object_140C86070*)sub_0000000140C8A780(sub_0000000141A00380());
    if (!pLocal1)
        return nullptr;
    pLocal1->n00 = nArg2;
    pLocal1->p4E8 = &((Object_140C84CA0*)sub_0000000143701610())->n2BF20;
    pLocal1->p2B0 = pArg1;
    pLocal1->p10 = pArg3->p20;
    pLocal1->p18 = pArg3->p00;
    pLocal1->n28 = pArg3->n08;
    pLocal1->p20 = pArg3->p10;
    pLocal1->n84 = pArg3->n18;
    pLocal1->n88 = pArg3->n30;
    Erase(&pLocal1->n90, &pArg3->n38);
    sub_0000000140C8C1E0(&pLocal1->nB8, sub_0000000140C8AF70(&pArg3->n60));
    sub_0000000140C8BBE0(&pLocal1->n150, sub_0000000140C8AF80(&pArg3->nF8));
    void* pLocal2 = (void*)sub_0000000143794CB0();
    pLocal1->p5A0 = pLocal2;
    sub_0000000140C86070(pLocal1);
    Object_140C84CA0_3* pLocal3 = (Object_140C84CA0_3*)(&pLocal1->n4F0);
    Object_140C84CA0_3* pLocal4 = pLocal3;
    for (Object_140C84CA0_3* pLocal5 = pLocal3 + 16; pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140C84CA0_3* pLocal6 = pLocal4;
        pLocal6->n00 = -1;
        pLocal6->n04 = -1;
    }
    Object_140C84CA0_4* pLocal7 = (Object_140C84CA0_4*)(&pLocal1->n698);
    Object_140C84CA0_4* pLocal8 = pLocal7;
    for (Object_140C84CA0_4* pLocal9 = pLocal7 + 6; pLocal8 != pLocal9; ++pLocal8)
    {
        Object_140C84CA0_4* pLocal10 = pLocal8;
        pLocal10->n00 = 0;
    }
    pLocal1->p628 = pArg1->p138;
    pArg1->p138 = pLocal1;
    int nLocal11 = sub_0000000140C874D0(&nArg2);
    pLocal1->p630 = g_0000000149EA9900[nLocal11];
    g_0000000149EA9900[nLocal11] = (Object_140C84610*)pLocal1;
    pLocal1->n6B0 = pArg1->n106;
    ++pArg1->n140;
    return pLocal1;
}
