// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD6D90;
struct Object_144FD6D90_1;
struct Object_144FD6D90_2;
struct Object_144FD6D90_3;
struct Object_144FD6D90_4;
struct Object_144FD6D90_5;
struct Object_144FD6D90_6;
struct Object_144FD6D90_7;
struct Object_144FD6D90_8;
struct Object_144FD6D90_9;
struct Object_144FF1AC0;
struct Object_144FD6D90_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD6D90_8
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
};
struct Object_144FD6D90_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD6D90_6
{
    void* _unk0x00[5];
};
struct Object_144FD6D90_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD6D90_4
{
    void* _unk0x00[5];
};
struct Object_144FD6D90_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144FD6D90_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD6D90_1
{
    void* _unk0x00[2];
};
struct Object_144FD6D90
{
    void* _unk0x00[2];
};

void* sub_0000000144FC8AB0(void*, void*, void*);   // 0x0000000144FC8AB0
void sub_0000000144FDD2D0(void*, void*);   // 0x0000000144FDD2D0
void sub_0000000144FE3C50(void*, void*);   // 0x0000000144FE3C50
void* sub_0000000144FF1AC0(Object_144FF1AC0*, void*);   // 0x0000000144FF1AC0
void* sub_0000000144FF1C60(void*);   // 0x0000000144FF1C60
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1CE0(void*);   // 0x0000000144FF1CE0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000144FF34B0(void*);   // 0x0000000144FF34B0
void* sub_0000000144FF67F0(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FF67F0
void sub_000000014500FB70(void*);   // 0x000000014500FB70
void sub_00000001450109F0(void*);   // 0x00000001450109F0
float sub_0000000145011C20(void*);   // 0x0000000145011C20
void* sub_0000000145012640(void*, void*);   // 0x0000000145012640
void* sub_00000001450144B0(void*);   // 0x00000001450144B0
void* sub_0000000145014C90(void*);   // 0x0000000145014C90

// 0x0000000144FD6D90
void* sub_0000000144FD6D90(Object_144FD6D90_3* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_144FD6D90 tLocal1;
    sub_0000000144FF34B0(&tLocal1);
    void* pLocal2 = sub_0000000144FF1DA0(pArg8);
    void* pLocal3 = sub_0000000144FF1C60(pArg7);
    void* pLocal4 = sub_0000000144FF1CE0(pArg6);
    void* pLocal5 = sub_0000000144FF1D60(pArg5);
    void* pLocal6 = sub_0000000144FF1E40(pArg4);
    void* pLocal7 = sub_0000000144FF1C80(pArg3);
    void* pLocal8 = sub_0000000144FF1E40(pArg2);
    Object_144FD6D90_1 tLocal9;
    void* pLocal10 = sub_0000000144FF67F0(&tLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    sub_0000000145012640(&((Object_144FD6D90_2*)sub_00000001450144B0(&tLocal1))->n08, pLocal10);
    sub_00000001450109F0(&tLocal9);
    Object_144FF1AC0* pLocal11 = (Object_144FF1AC0*)(&pArg1->n48);
    Object_144FD6D90_4 tLocal12;
    sub_0000000144FE3C50(&tLocal12, &((Object_144FD6D90_5*)sub_00000001450144B0(&tLocal1))->n08);
    Object_144FD6D90_6 tLocal13;
    sub_0000000144FDD2D0(&tLocal13, &((Object_144FD6D90_7*)sub_00000001450144B0(&tLocal1))->n08);
    Object_144FD6D90_8 tLocal14;
    sub_0000000144FC8AB0(&tLocal14, &tLocal1, nullptr);
    tLocal14.n10 = 0;
    sub_0000000144FF1AC0(pLocal11, &tLocal12);
    sub_0000000145011C20(&tLocal12);
    void* pLocal15 = sub_0000000145014C90(&((Object_144FD6D90_9*)sub_00000001450144B0(&tLocal1))->n08);
    sub_000000014500FB70(&tLocal1);
    return pLocal15;
}
