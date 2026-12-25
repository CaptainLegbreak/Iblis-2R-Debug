// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD7BC0;
struct Object_144FD7BC0_1;
struct Object_144FD7BC0_2;
struct Object_144FD7BC0_3;
struct Object_144FD7BC0_4;
struct Object_144FD7BC0_5;
struct Object_144FD7BC0_6;
struct Object_144FD7BC0_7;
struct Object_144FD7BC0_8;
struct Object_144FD7BC0_9;
struct Object_144FF1AC0;
struct Object_144FD7BC0_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD7BC0_8
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
};
struct Object_144FD7BC0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD7BC0_6
{
    void* _unk0x00[5];
};
struct Object_144FD7BC0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD7BC0_4
{
    void* _unk0x00[5];
};
struct Object_144FD7BC0_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144FD7BC0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD7BC0_1
{
    void* _unk0x00[3];
};
struct Object_144FD7BC0
{
    void* _unk0x00[2];
};

void* sub_0000000144FC8F30(void*, void*, void*);   // 0x0000000144FC8F30
void sub_0000000144FDDE50(void*, void*);   // 0x0000000144FDDE50
void sub_0000000144FE47D0(void*, void*);   // 0x0000000144FE47D0
void* sub_0000000144FF1AC0(Object_144FF1AC0*, void*);   // 0x0000000144FF1AC0
void* sub_0000000144FF1C60(void*);   // 0x0000000144FF1C60
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1D10(void*);   // 0x0000000144FF1D10
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000144FF3B30(void*);   // 0x0000000144FF3B30
void* sub_0000000144FF7200(void*, void*, void*, void*, void*);   // 0x0000000144FF7200
void sub_000000014500FD70(void*);   // 0x000000014500FD70
void sub_0000000145010C30(void*);   // 0x0000000145010C30
float sub_0000000145011C20(void*);   // 0x0000000145011C20
void* sub_00000001450129A0(void*, void*);   // 0x00000001450129A0
void* sub_00000001450145B0(void*);   // 0x00000001450145B0
void* sub_0000000145014D90(void*);   // 0x0000000145014D90

// 0x0000000144FD7BC0
void* sub_0000000144FD7BC0(Object_144FD7BC0_3* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_144FD7BC0 tLocal1;
    sub_0000000144FF3B30(&tLocal1);
    void* pLocal2 = sub_0000000144FF1D10(pArg5);
    void* pLocal3 = sub_0000000144FF1C60(pArg4);
    void* pLocal4 = sub_0000000144FF1C80(pArg3);
    void* pLocal5 = sub_0000000144FF1E40(pArg2);
    Object_144FD7BC0_1 tLocal6;
    void* pLocal7 = sub_0000000144FF7200(&tLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    sub_00000001450129A0(&((Object_144FD7BC0_2*)sub_00000001450145B0(&tLocal1))->n08, pLocal7);
    sub_0000000145010C30(&tLocal6);
    Object_144FF1AC0* pLocal8 = (Object_144FF1AC0*)(&pArg1->n48);
    Object_144FD7BC0_4 tLocal9;
    sub_0000000144FE47D0(&tLocal9, &((Object_144FD7BC0_5*)sub_00000001450145B0(&tLocal1))->n08);
    Object_144FD7BC0_6 tLocal10;
    sub_0000000144FDDE50(&tLocal10, &((Object_144FD7BC0_7*)sub_00000001450145B0(&tLocal1))->n08);
    Object_144FD7BC0_8 tLocal11;
    sub_0000000144FC8F30(&tLocal11, &tLocal1, nullptr);
    tLocal11.n10 = 0;
    sub_0000000144FF1AC0(pLocal8, &tLocal9);
    sub_0000000145011C20(&tLocal9);
    void* pLocal12 = sub_0000000145014D90(&((Object_144FD7BC0_9*)sub_00000001450145B0(&tLocal1))->n08);
    sub_000000014500FD70(&tLocal1);
    return pLocal12;
}
