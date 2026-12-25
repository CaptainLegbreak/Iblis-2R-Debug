// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143030820;
struct Object_143030820_1;
struct Object_143030820_2;
struct Object_143030820_3;
struct Object_143030820_4;
struct Object_143030820_5;
struct Object_143031710;
struct Object_143031710_1;
struct Object_143030820_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_143030820_3
{
    void* p00;                              // 0x00
    Object_143030820_4* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_143030820_2
{
    char _unk0x00[0x10];
};
struct Object_143030820_4
{
    Object_143030820_2 t00;                 // 0x00
    char _unk0x10[0xC];
    float f1C;                              // 0x1C
};
struct Object_143030820_1
{
    char _unk0x00[0x120];
    void* p120;                             // 0x120
};
struct Object_143030820
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};
struct Object_143031710_1
{
    char _unk0x00[0x148];
    void* ap148[1];                         // 0x148
    char _unk0x150[0x58];
    Object_143030820_2 t1A8;                // 0x1A8
    float f1B8;                             // 0x1B8
    char _unk0x1BC[0x14];
    void* p1D0;                             // 0x1D0
};
#pragma pack(push, 1)
struct Object_143031710
{
    char _unk0x00[0x24];
    Object_143030820_2 t24;                 // 0x24
    char _unk0x34[0x14];
    void* p48;                              // 0x48
    float f50;                              // 0x50
};
#pragma pack(pop)

void* sub_0000000142B6F900(void*);   // 0x0000000142B6F900
void sub_0000000142EF65C0(void*, void*);   // 0x0000000142EF65C0
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void sub_0000000142EF6F00(void*, void*);   // 0x0000000142EF6F00
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
bool sub_0000000143031710(Object_143031710_1*, Object_143031710*, void*, int, int);   // 0x0000000143031710
void sub_0000000143031850(void*, void*, void*, int, int);   // 0x0000000143031850
bool sub_0000000143032AF0(void*, void*);   // 0x0000000143032AF0

// 0x0000000143030820
void sub_0000000143030820(Object_143031710_1* pArg1, Object_143031710* pArg2, Object_143030820* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = 7;
    void* pLocal2 = pArg3->p00;
    void* pLocal3 = ((Object_143030820_1*)sub_0000000142B6F900(&pArg1->ap148[nLocal1]))->p120;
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
        Object_143030820_3 tLocal7;
        sub_0000000142F002A0(pLocal6, &tLocal7, 72, 256, 0);
        Object_143030820_4* pLocal8 = tLocal7.p08;
        pLocal8->t00 = pArg2->t24;
        pLocal8->f1C = pArg2->f50;
        void* pLocal9 = pArg3->p00;
        sub_0000000142EF66F0(pLocal9, 19, tLocal7.p00, tLocal7.n10, 72);
    }
    Object_143030820_5 tLocal10;
    tLocal10.n0C = 0;
    tLocal10.n04 = 1;
    tLocal10.n00 = 4;
    tLocal10.n08 = 0;
    void* pLocal11 = pArg3->p00;
    sub_0000000142EF6F00(pLocal11, &tLocal10);
}
