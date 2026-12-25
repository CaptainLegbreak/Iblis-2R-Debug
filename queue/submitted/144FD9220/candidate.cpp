// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD9220;
struct Object_144FD9220_1;
struct Object_144FD9220_2;
struct Object_144FD9220_3;
struct Object_144FD9220_4;
struct Object_144FD9220_5;
struct Object_144FD9220_6;
struct Object_144FD9220_7;
struct Object_144FD9220_8;
struct Object_144FD9220_9;
struct Object_144FF1AC0;
struct Object_144FD9220_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD9220_8
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
};
struct Object_144FD9220_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD9220_6
{
    void* _unk0x00[5];
};
struct Object_144FD9220_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD9220_4
{
    void* _unk0x00[5];
};
struct Object_144FD9220_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144FD9220_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD9220_1
{
    void* _unk0x00[3];
};
struct Object_144FD9220
{
    void* _unk0x00[2];
};

void* sub_0000000144FC95F0(void*, void*, void*);   // 0x0000000144FC95F0
void sub_0000000144FDEF90(void*, void*);   // 0x0000000144FDEF90
void sub_0000000144FE5910(void*, void*);   // 0x0000000144FE5910
void* sub_0000000144FF1AC0(Object_144FF1AC0*, void*);   // 0x0000000144FF1AC0
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1CA0(void*);   // 0x0000000144FF1CA0
void* sub_0000000144FF1CC0(void*);   // 0x0000000144FF1CC0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000144FF1EA0(void*);   // 0x0000000144FF1EA0
void* sub_0000000144FF1EC0(void*);   // 0x0000000144FF1EC0
void* sub_0000000144FF1EE0(void*);   // 0x0000000144FF1EE0
void* sub_0000000144FF44F0(void*);   // 0x0000000144FF44F0
void* sub_0000000144FF8280(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FF8280
void sub_0000000145010070(void*);   // 0x0000000145010070
void sub_0000000145010FF0(void*);   // 0x0000000145010FF0
float sub_0000000145011C20(void*);   // 0x0000000145011C20
void* sub_0000000145012E20(void*, void*);   // 0x0000000145012E20
void* sub_0000000145014730(void*);   // 0x0000000145014730
void* sub_0000000145014F30(void*);   // 0x0000000145014F30

// 0x0000000144FD9220
void* sub_0000000144FD9220(Object_144FD9220_3* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    Object_144FD9220 tLocal1;
    sub_0000000144FF44F0(&tLocal1);
    void* pLocal2 = sub_0000000144FF1CA0(pArg11);
    void* pLocal3 = sub_0000000144FF1DA0(pArg10);
    void* pLocal4 = sub_0000000144FF1CC0(pArg9);
    void* pLocal5 = sub_0000000144FF1EE0(pArg8);
    void* pLocal6 = sub_0000000144FF1EA0(pArg7);
    void* pLocal7 = sub_0000000144FF1D80(pArg6);
    void* pLocal8 = sub_0000000144FF1EC0(pArg5);
    void* pLocal9 = sub_0000000144FF1D60(pArg4);
    void* pLocal10 = sub_0000000144FF1E40(pArg3);
    void* pLocal11 = sub_0000000144FF1C80(pArg2);
    Object_144FD9220_1 tLocal12;
    void* pLocal13 = sub_0000000144FF8280(&tLocal12, pLocal11, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    sub_0000000145012E20(&((Object_144FD9220_2*)sub_0000000145014730(&tLocal1))->n08, pLocal13);
    sub_0000000145010FF0(&tLocal12);
    Object_144FF1AC0* pLocal14 = (Object_144FF1AC0*)(&pArg1->n48);
    Object_144FD9220_4 tLocal15;
    sub_0000000144FE5910(&tLocal15, &((Object_144FD9220_5*)sub_0000000145014730(&tLocal1))->n08);
    Object_144FD9220_6 tLocal16;
    sub_0000000144FDEF90(&tLocal16, &((Object_144FD9220_7*)sub_0000000145014730(&tLocal1))->n08);
    Object_144FD9220_8 tLocal17;
    sub_0000000144FC95F0(&tLocal17, &tLocal1, nullptr);
    tLocal17.n10 = 0;
    sub_0000000144FF1AC0(pLocal14, &tLocal15);
    sub_0000000145011C20(&tLocal15);
    void* pLocal18 = sub_0000000145014F30(&((Object_144FD9220_9*)sub_0000000145014730(&tLocal1))->n08);
    sub_0000000145010070(&tLocal1);
    return pLocal18;
}
