// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14184BD40;
struct Object_141934BC0;
struct Object_141934BC0_1;
struct Object_141934BC0_2;
struct Object_141934BC0_3;
struct Object_141934BC0_4;
struct Object_141934BC0_5;
struct Object_141934BC0_6;
struct Object_141934BC0_7;
struct Object_141934BC0_8;
struct Object_141934BC0_9;
struct Object_141934BC0_9
{
    void* _unk0x00[4];
};
struct Object_141934BC0_8
{
    char _unk0x00[0x20];
};
struct Object_141934BC0_7
{
    void* _unk0x00[4];
};
struct Object_141934BC0_6
{
    char _unk0x00[0x20];
};
struct Object_141934BC0_5
{
    void* _unk0x00[4];
};
struct Object_141934BC0_4
{
    char _unk0x00[0x20];
};
struct Object_141934BC0_3
{
    char _unk0x00[0x20];
};
struct Object_141934BC0_2
{
    void* _unk0x00[4];
};
struct Object_141934BC0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_141934BC0
{
    char _unk0x00[0x628];
    unsigned char n628;                     // 0x628
};
struct Object_14184BD40
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
};

void* sub_00000001418390A0(void*, void*, void*);   // 0x00000001418390A0
void* sub_0000000141839220(void*, void*, void*);   // 0x0000000141839220
void* sub_0000000141847F90(void*);   // 0x0000000141847F90
void* sub_0000000141848950(void*, int);   // 0x0000000141848950
void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
void sub_00000001418DB810(void*, void*);   // 0x00000001418DB810

// 0x0000000141934BC0
void sub_0000000141934BC0(void* pArg1, void* pArg2, Object_141934BC0* pArg3, Object_141934BC0_1* pArg4)
{
    void* pLocal1 = &pArg3->n628;
    void* pLocal2 = sub_0000000141848950(pLocal1, (&pArg4[0] + 1)->n08);
    void* pLocal3 = &pArg3->n628;
    void* pLocal4 = sub_0000000141848950(pLocal3, (&pArg4[1] + 1)->n08);
    Object_141934BC0_2 tLocal5;
    sub_0000000141847F90(&tLocal5);
    Object_14184BD40 tLocal6;
    sub_000000014184BD40(&tLocal6);
    Object_141934BC0_3 tLocal7;
    tLocal5 = *(Object_141934BC0_2*)sub_0000000141839220(pLocal2, &tLocal7, pArg3);
    Object_141934BC0_4 tLocal8;
    Object_141934BC0_5 tLocal9;
    tLocal9 = *(Object_141934BC0_5*)sub_0000000141839220(pLocal4, &tLocal8, pArg3);
    Object_141934BC0_6 tLocal10;
    Object_141934BC0_7 tLocal11;
    tLocal11 = *(Object_141934BC0_7*)sub_00000001418390A0(pLocal2, &tLocal10, pArg3);
    Object_141934BC0_8 tLocal12;
    Object_141934BC0_9 tLocal13;
    tLocal13 = *(Object_141934BC0_9*)sub_00000001418390A0(pLocal4, &tLocal12, pArg3);
    tLocal6.n0C = 0;
    sub_00000001418DB810(pArg2, &tLocal5);
}
