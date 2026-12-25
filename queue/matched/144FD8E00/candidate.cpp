// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD8E00;
struct Object_144FD8E00_1;
struct Object_144FD8E00_2;
struct Object_144FD8E00_3;
struct Object_144FD8E00_4;
struct Object_144FD8E00_5;
struct Object_144FD8E00_6;
struct Object_144FD8E00_7;
struct Object_144FD8E00_8;
struct Object_144FD8E00_9;
struct Object_144FF1AC0;
struct Object_144FD8E00_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD8E00_8
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
};
struct Object_144FD8E00_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD8E00_6
{
    void* _unk0x00[5];
};
struct Object_144FD8E00_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD8E00_4
{
    void* _unk0x00[5];
};
struct Object_144FD8E00_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144FD8E00_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD8E00_1
{
    void* _unk0x00[3];
};
struct Object_144FD8E00
{
    void* _unk0x00[2];
};

void* sub_0000000144FC94D0(void*, void*, void*);   // 0x0000000144FC94D0
void sub_0000000144FDECB0(void*, void*);   // 0x0000000144FDECB0
void sub_0000000144FE5630(void*, void*);   // 0x0000000144FE5630
void* sub_0000000144FF1AC0(Object_144FF1AC0*, void*);   // 0x0000000144FF1AC0
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1CA0(void*);   // 0x0000000144FF1CA0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000144FF4350(void*);   // 0x0000000144FF4350
void* sub_0000000144FF7FA0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FF7FA0
void sub_000000014500FFF0(void*);   // 0x000000014500FFF0
void sub_0000000145010F70(void*);   // 0x0000000145010F70
float sub_0000000145011C20(void*);   // 0x0000000145011C20
void* sub_0000000145012D60(void*, void*);   // 0x0000000145012D60
void* sub_00000001450146F0(void*);   // 0x00000001450146F0
void* sub_0000000145014EF0(void*);   // 0x0000000145014EF0

// 0x0000000144FD8E00
void* sub_0000000144FD8E00(Object_144FD8E00_3* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_144FD8E00 tLocal1;
    sub_0000000144FF4350(&tLocal1);
    void* pLocal2 = sub_0000000144FF1DA0(pArg7);
    void* pLocal3 = sub_0000000144FF1D80(pArg6);
    void* pLocal4 = sub_0000000144FF1D60(pArg5);
    void* pLocal5 = sub_0000000144FF1CA0(pArg4);
    void* pLocal6 = sub_0000000144FF1C80(pArg3);
    void* pLocal7 = sub_0000000144FF1E40(pArg2);
    Object_144FD8E00_1 tLocal8;
    void* pLocal9 = sub_0000000144FF7FA0(&tLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    sub_0000000145012D60(&((Object_144FD8E00_2*)sub_00000001450146F0(&tLocal1))->n08, pLocal9);
    sub_0000000145010F70(&tLocal8);
    Object_144FF1AC0* pLocal10 = (Object_144FF1AC0*)(&pArg1->n48);
    Object_144FD8E00_4 tLocal11;
    sub_0000000144FE5630(&tLocal11, &((Object_144FD8E00_5*)sub_00000001450146F0(&tLocal1))->n08);
    Object_144FD8E00_6 tLocal12;
    sub_0000000144FDECB0(&tLocal12, &((Object_144FD8E00_7*)sub_00000001450146F0(&tLocal1))->n08);
    Object_144FD8E00_8 tLocal13;
    sub_0000000144FC94D0(&tLocal13, &tLocal1, nullptr);
    tLocal13.n10 = 0;
    sub_0000000144FF1AC0(pLocal10, &tLocal11);
    sub_0000000145011C20(&tLocal11);
    void* pLocal14 = sub_0000000145014EF0(&((Object_144FD8E00_9*)sub_00000001450146F0(&tLocal1))->n08);
    sub_000000014500FFF0(&tLocal1);
    return pLocal14;
}
