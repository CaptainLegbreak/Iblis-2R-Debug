// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DABE70;
struct Object_140DABE70_1;
struct Object_140DABE70_2;
struct Object_140DABE70_3;
struct Object_140DABE70_4;
struct Object_140DABE70_5;
struct Object_140DABE70_6;
struct Object_140DABE70_7;
struct Object_140DABE70_8;
struct Object_140DAFB90_Arg3;
struct Object_140DAFB90_Arg3
{
    char _unk0x00[0x18];
};
struct Object_140DABE70_8
{
    void* _unk0x00[3];
};
struct Object_140DABE70_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140DABE70_6
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    char _unk0x04[0x4C];
    unsigned char n50;                      // 0x50
};
struct Object_140DABE70_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140DABE70_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140DABE70_6* p10;                // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_140DABE70_3
{
    void* _unk0x00[3];
};
struct Object_140DABE70_2
{
    void* _unk0x00[3];
};
struct Object_140DABE70_1
{
    char _unk0x00[0x1AAA8];
    Object_140DABE70* p1AAA8;               // 0x1AAA8
};
struct Object_140DABE70
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void sub_0000000140B15870(void*, void*, int, int);   // 0x0000000140B15870
void sub_0000000140B15960(void*, void*, void*, int);   // 0x0000000140B15960
int sub_0000000140C82180(void*);   // 0x0000000140C82180
bool sub_0000000140DAD860(void*, void*);   // 0x0000000140DAD860
void* sub_0000000140DAD9E0(void*);   // 0x0000000140DAD9E0
void* sub_0000000140DAFA80(void*);   // 0x0000000140DAFA80
void* sub_0000000140DAFB00(void*, void*);   // 0x0000000140DAFB00
void* sub_0000000140DAFB70(void*);   // 0x0000000140DAFB70
void* sub_0000000140DAFB90(void*, void*, Object_140DAFB90_Arg3);   // 0x0000000140DAFB90
void* sub_0000000140DAFDA0(void*, void*, void*);   // 0x0000000140DAFDA0
void* sub_0000000140DAFF10(void*);   // 0x0000000140DAFF10

// 0x0000000140DABE70
void sub_0000000140DABE70(Object_140DABE70_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p1AAA8->nA0;
    int nLocal2 = sub_0000000140C82180(pArg2);
    Object_140DABE70_2 tLocal3;
    sub_0000000140DAFDA0(pLocal1, &tLocal3, &nLocal2);
    void* pLocal4 = &pArg1->p1AAA8->nA0;
    Object_140DABE70_3 tLocal5;
    if (sub_0000000140DAD860(&tLocal3, sub_0000000140DAFB00(pLocal4, &tLocal5)))
    {
        sub_0000000140B15870(pArg3, (void*)"Treasure#Fail", 1, -1);
        return;
    }
    Object_140DABE70_4* pLocal6 = (Object_140DABE70_4*)(&((Object_140DABE70_5*)sub_0000000140DAD9E0(&tLocal3))->n08);
    sub_0000000140B15870(pArg3, (void*)"Treasure#Fail", 0, -1);
    sub_0000000140B15870(pArg3, (void*)"Treasure#RollEcho", pLocal6->n00, -1);
    sub_0000000140B15870(pArg3, (void*)"Treasure#NumRolls", pLocal6->n04, -1);
    sub_0000000140B15870(pArg3, (void*)"Treasure#ItemLevel", pLocal6->n08, -1);
    sub_0000000140B15870(pArg3, (void*)"Treasure#TreasureClassLevel", pLocal6->p10->n02, -1);
    sub_0000000140B15960(pArg3, (void*)"Treasure#TreasureClassName", &pLocal6->p10->n50, -1);
    sub_0000000140B15870(pArg3, (void*)"Treasure#NumItems", (int)sub_0000000140DAFF10(&pLocal6->n18), -1);
    int nLocal7 = 0;
    void* pLocal8 = &pLocal6->n18;
    Object_140DABE70_7* pLocal9 = (Object_140DABE70_7*)sub_0000000140DAFA80(pLocal8);
    for (Object_140DABE70_7* pLocal10 = (Object_140DABE70_7*)sub_0000000140DAFB70(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_140DABE70_7* pLocal11 = pLocal9;
        ++nLocal7;
        sub_0000000140B15870(pArg3, (void*)"Treasure#ItemRoll", pLocal11->n00, nLocal7);
        sub_0000000140B15870(pArg3, (void*)"Treasure#ItemCode", pLocal11->n04, nLocal7);
        sub_0000000140B15870(pArg3, (void*)"Treasure#ItemModType", pLocal11->n08, nLocal7);
        sub_0000000140B15870(pArg3, (void*)"Treasure#ItemSpecMod", pLocal11->n0C, nLocal7);
    }
    void* pLocal12 = &pArg1->p1AAA8->nA0;
    Object_140DABE70_2 tLocal13;
    tLocal13 = tLocal3;
    Object_140DABE70_2 tLocal14;
    tLocal14 = tLocal13;
    Object_140DABE70_8 tLocal15;
    sub_0000000140DAFB90(pLocal12, &tLocal15, *(Object_140DAFB90_Arg3*)(&tLocal14));
}
