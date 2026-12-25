// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14302F950;
struct Object_14302F950_1;
struct Object_14302F950_2;
struct Object_14302F950_3;
struct Object_14302F950_4;
struct Object_14302F950_5;
struct Object_14302F950_6;
struct Object_14302F950_7;
struct Object_14302F950_8;
struct Object_14302F950_9;
struct Object_143031710;
struct Object_143031710_1;
struct Object_14302F950_9
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14302F950_8
{
    void* p00;                              // 0x00
};
struct Object_14302F950_7
{
    void* p00;                              // 0x00
};
struct Object_14302F950_6
{
    void* p00;                              // 0x00
};
struct Object_14302F950_5
{
    char _unk0x00[0x10];
};
struct Object_14302F950_3
{
    void* p00;                              // 0x00
    Object_14302F950_4* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_14302F950_2
{
    char _unk0x00[0x10];
};
struct Object_14302F950_4
{
    Object_14302F950_2 t00;                 // 0x00
    char _unk0x10[0xC];
    float f1C;                              // 0x1C
    Object_14302F950_5 t20;                 // 0x20
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
};
struct Object_14302F950_1
{
    char _unk0x00[0x120];
    void* p120;                             // 0x120
};
struct Object_14302F950
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};
#pragma pack(push, 1)
struct Object_143031710
{
    char _unk0x00[0x24];
    Object_14302F950_2 t24;                 // 0x24
    char _unk0x34[0x14];
    void* p48;                              // 0x48
    float f50;                              // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
    unsigned char n59;                      // 0x59
};
#pragma pack(pop)
struct Object_143031710_1
{
    char _unk0x00[0x148];
    void* ap148[1];                         // 0x148
    char _unk0x150[0x58];
    Object_14302F950_2 t1A8;                // 0x1A8
    float f1B8;                             // 0x1B8
    char _unk0x1BC[0x14];
    void* p1D0;                             // 0x1D0
};

void* sub_0000000142B6F900(void*);   // 0x0000000142B6F900
void sub_0000000142EF65C0(void*, void*);   // 0x0000000142EF65C0
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void sub_0000000142EF6F00(void*, void*);   // 0x0000000142EF6F00
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
bool sub_0000000143031710(Object_143031710_1*, Object_143031710*, void*, int, int);   // 0x0000000143031710
void sub_0000000143031850(void*, void*, void*, int, int);   // 0x0000000143031850
bool sub_0000000143032AF0(void*, void*);   // 0x0000000143032AF0

// 0x000000014302F950
void sub_000000014302F950(Object_143031710_1* pArg1, Object_143031710* pArg2, Object_14302F950* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    if (pArg2->p48)
    {
        if (pArg2->n59)
            nLocal1 = 3;
        else
            nLocal1 = pArg2->n58 ? 2 : 1;
    }
    void* pLocal2 = pArg3->p00;
    void* pLocal3 = ((Object_14302F950_1*)sub_0000000142B6F900(&pArg1->ap148[nLocal1]))->p120;
    sub_0000000142EF65C0(pLocal2, pLocal3);
    if (!sub_0000000143031710(pArg1, pArg2, pArg3, nArg4, nArg5))
        return;
    sub_0000000143031850(pArg1, pArg2, pArg3, nArg4, nArg5);
    if (pArg2->p48)
    {
        void* pLocal4 = pArg3->p00;
        sub_0000000142EF6690(pLocal4, 15, pArg1->p1D0);
        void* pLocal5 = pArg3->p00;
        sub_0000000142EF6690(pLocal5, 10, pArg2->p48);
    }
    if (sub_0000000143032AF0(&pArg1->t1A8, &pArg2->t24) || pArg1->f1B8 != pArg2->f50)
    {
        pArg1->t1A8 = pArg2->t24;
        pArg1->f1B8 = pArg2->f50;
        void* pLocal6 = pArg3->p10;
        Object_14302F950_3 tLocal7;
        sub_0000000142F002A0(pLocal6, &tLocal7, 72, 256, 0);
        Object_14302F950_4* pLocal8 = tLocal7.p08;
        pLocal8->t00 = pArg2->t24;
        pLocal8->f1C = pArg2->f50;
        Object_14302F950_5 tLocal9 = {};
        pLocal8->t20 = tLocal9;
        Object_14302F950_6 tLocal10 = {};
        pLocal8->p30 = tLocal10.p00;
        Object_14302F950_7 tLocal11 = {};
        pLocal8->p38 = tLocal11.p00;
        Object_14302F950_8 tLocal12 = {};
        pLocal8->p40 = tLocal12.p00;
        void* pLocal13 = pArg3->p00;
        sub_0000000142EF66F0(pLocal13, 19, tLocal7.p00, tLocal7.n10, 72);
    }
    Object_14302F950_9 tLocal14;
    tLocal14.n0C = 0;
    tLocal14.n04 = 1;
    tLocal14.n00 = 4;
    tLocal14.n08 = 0;
    void* pLocal15 = pArg3->p00;
    sub_0000000142EF6F00(pLocal15, &tLocal14);
}
