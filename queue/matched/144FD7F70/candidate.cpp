// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD7F70;
struct Object_144FD7F70_1;
struct Object_144FD7F70_2;
struct Object_144FD7F70_3;
struct Object_144FD7F70_4;
struct Object_144FD7F70_5;
struct Object_144FD7F70_6;
struct Object_144FD7F70_7;
struct Object_144FD7F70_8;
struct Object_144FD7F70_9;
struct Object_144FF1AC0;
struct Object_144FD7F70_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD7F70_8
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
};
struct Object_144FD7F70_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD7F70_6
{
    void* _unk0x00[5];
};
struct Object_144FD7F70_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD7F70_4
{
    void* _unk0x00[5];
};
struct Object_144FD7F70_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144FD7F70_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD7F70_1
{
    void* _unk0x00[2];
};
struct Object_144FD7F70
{
    void* _unk0x00[2];
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000144FC9050(void*, void*, void*);   // 0x0000000144FC9050
void sub_0000000144FDE130(void*, void*);   // 0x0000000144FDE130
void sub_0000000144FE4AB0(void*, void*);   // 0x0000000144FE4AB0
void* sub_0000000144FF1AC0(Object_144FF1AC0*, void*);   // 0x0000000144FF1AC0
void* sub_0000000144FF1C50(void*);   // 0x0000000144FF1C50
void* sub_0000000144FF1C60(void*);   // 0x0000000144FF1C60
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1F80(void*);   // 0x0000000144FF1F80
void* sub_0000000144FF3CD0(void*);   // 0x0000000144FF3CD0
void* sub_0000000144FF7480(void*, void*, void*, void*, void*, void*);   // 0x0000000144FF7480
void sub_000000014500FDF0(void*);   // 0x000000014500FDF0
void sub_0000000145010CF0(void*);   // 0x0000000145010CF0
float sub_0000000145011C20(void*);   // 0x0000000145011C20
void* sub_0000000145012A60(void*, void*);   // 0x0000000145012A60
void* sub_00000001450145F0(void*);   // 0x00000001450145F0
void* sub_0000000145014DD0(void*);   // 0x0000000145014DD0

// 0x0000000144FD7F70
void* sub_0000000144FD7F70(Object_144FD7F70_3* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_144FD7F70 tLocal1;
    sub_0000000144FF3CD0(&tLocal1);
    void* pLocal2 = sub_0000000144FF1F80(pArg6);
    int* pLocal3 = sub_0000000140352C80(pArg5);
    void* pLocal4 = sub_0000000144FF1C50(pArg4);
    void* pLocal5 = sub_0000000144FF1C60(pArg3);
    void* pLocal6 = sub_0000000144FF1D60(pArg2);
    Object_144FD7F70_1 tLocal7;
    void* pLocal8 = sub_0000000144FF7480(&tLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    sub_0000000145012A60(&((Object_144FD7F70_2*)sub_00000001450145F0(&tLocal1))->n08, pLocal8);
    sub_0000000145010CF0(&tLocal7);
    Object_144FF1AC0* pLocal9 = (Object_144FF1AC0*)(&pArg1->n48);
    Object_144FD7F70_4 tLocal10;
    sub_0000000144FE4AB0(&tLocal10, &((Object_144FD7F70_5*)sub_00000001450145F0(&tLocal1))->n08);
    Object_144FD7F70_6 tLocal11;
    sub_0000000144FDE130(&tLocal11, &((Object_144FD7F70_7*)sub_00000001450145F0(&tLocal1))->n08);
    Object_144FD7F70_8 tLocal12;
    sub_0000000144FC9050(&tLocal12, &tLocal1, nullptr);
    tLocal12.n10 = 0;
    sub_0000000144FF1AC0(pLocal9, &tLocal10);
    sub_0000000145011C20(&tLocal10);
    void* pLocal13 = sub_0000000145014DD0(&((Object_144FD7F70_9*)sub_00000001450145F0(&tLocal1))->n08);
    sub_000000014500FDF0(&tLocal1);
    return pLocal13;
}
