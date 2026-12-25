// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD6AC0;
struct Object_144FD6AC0_1;
struct Object_144FD6AC0_2;
struct Object_144FD6AC0_3;
struct Object_144FD6AC0_4;
struct Object_144FD6AC0_5;
struct Object_144FD6AC0_6;
struct Object_144FD6AC0_7;
struct Object_144FD6AC0_8;
struct Object_144FD6AC0_9;
struct Object_144FF1AC0;
struct Object_144FD6AC0_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD6AC0_8
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
};
struct Object_144FD6AC0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD6AC0_6
{
    void* _unk0x00[5];
};
struct Object_144FD6AC0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD6AC0_4
{
    void* _unk0x00[5];
};
struct Object_144FD6AC0_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144FD6AC0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD6AC0_1
{
    void* _unk0x00[3];
};
struct Object_144FD6AC0
{
    void* _unk0x00[2];
};

void* sub_0000000144FC8A20(void*, void*, void*);   // 0x0000000144FC8A20
void sub_0000000144FDD160(void*, void*);   // 0x0000000144FDD160
void sub_0000000144FE3AE0(void*, void*);   // 0x0000000144FE3AE0
void* sub_0000000144FF1AC0(Object_144FF1AC0*, void*);   // 0x0000000144FF1AC0
void* sub_0000000144FF1C60(void*);   // 0x0000000144FF1C60
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1CA0(void*);   // 0x0000000144FF1CA0
void* sub_0000000144FF1D40(void*);   // 0x0000000144FF1D40
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000144FF1E80(void*);   // 0x0000000144FF1E80
void* sub_0000000144FF33E0(void*);   // 0x0000000144FF33E0
void* sub_0000000144FF65B0(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FF65B0
void sub_000000014500FB30(void*);   // 0x000000014500FB30
void sub_00000001450109B0(void*);   // 0x00000001450109B0
float sub_0000000145011C20(void*);   // 0x0000000145011C20
void* sub_00000001450125E0(void*, void*);   // 0x00000001450125E0
void* sub_0000000145014490(void*);   // 0x0000000145014490
void* sub_0000000145014C70(void*);   // 0x0000000145014C70

// 0x0000000144FD6AC0
void* sub_0000000144FD6AC0(Object_144FD6AC0_3* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    Object_144FD6AC0 tLocal1;
    sub_0000000144FF33E0(&tLocal1);
    void* pLocal2 = sub_0000000144FF1E80(pArg9);
    void* pLocal3 = sub_0000000144FF1C60(pArg8);
    void* pLocal4 = sub_0000000144FF1D60(pArg7);
    void* pLocal5 = sub_0000000144FF1D80(pArg6);
    void* pLocal6 = sub_0000000144FF1D40(pArg5);
    void* pLocal7 = sub_0000000144FF1CA0(pArg4);
    void* pLocal8 = sub_0000000144FF1C80(pArg3);
    void* pLocal9 = sub_0000000144FF1E40(pArg2);
    Object_144FD6AC0_1 tLocal10;
    void* pLocal11 = sub_0000000144FF65B0(&tLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    sub_00000001450125E0(&((Object_144FD6AC0_2*)sub_0000000145014490(&tLocal1))->n08, pLocal11);
    sub_00000001450109B0(&tLocal10);
    Object_144FF1AC0* pLocal12 = (Object_144FF1AC0*)(&pArg1->n48);
    Object_144FD6AC0_4 tLocal13;
    sub_0000000144FE3AE0(&tLocal13, &((Object_144FD6AC0_5*)sub_0000000145014490(&tLocal1))->n08);
    Object_144FD6AC0_6 tLocal14;
    sub_0000000144FDD160(&tLocal14, &((Object_144FD6AC0_7*)sub_0000000145014490(&tLocal1))->n08);
    Object_144FD6AC0_8 tLocal15;
    sub_0000000144FC8A20(&tLocal15, &tLocal1, nullptr);
    tLocal15.n10 = 0;
    sub_0000000144FF1AC0(pLocal12, &tLocal13);
    sub_0000000145011C20(&tLocal13);
    void* pLocal16 = sub_0000000145014C70(&((Object_144FD6AC0_9*)sub_0000000145014490(&tLocal1))->n08);
    sub_000000014500FB30(&tLocal1);
    return pLocal16;
}
