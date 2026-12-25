// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD5CA0;
struct Object_144FD5CA0_1;
struct Object_144FD5CA0_2;
struct Object_144FD5CA0_3;
struct Object_144FD5CA0_4;
struct Object_144FD5CA0_5;
struct Object_144FD5CA0_6;
struct Object_144FD5CA0_7;
struct Object_144FD5CA0_8;
struct Object_144FD5CA0_9;
struct Object_144FF1AC0;
struct Object_144FD5CA0_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5CA0_8
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
};
struct Object_144FD5CA0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5CA0_6
{
    void* _unk0x00[5];
};
struct Object_144FD5CA0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5CA0_4
{
    void* _unk0x00[5];
};
struct Object_144FD5CA0_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144FD5CA0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5CA0_1
{
    void* _unk0x00[2];
};
struct Object_144FD5CA0
{
    void* _unk0x00[2];
};

void* sub_0000000144FC8510(void*, void*, void*);   // 0x0000000144FC8510
void sub_0000000144FDC470(void*, void*);   // 0x0000000144FDC470
void sub_0000000144FE2DF0(void*, void*);   // 0x0000000144FE2DF0
void* sub_0000000144FF1AC0(Object_144FF1AC0*, void*);   // 0x0000000144FF1AC0
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1D10(void*);   // 0x0000000144FF1D10
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF2C90(void*);   // 0x0000000144FF2C90
void* sub_0000000144FF5D30(void*, void*, void*, void*);   // 0x0000000144FF5D30
void sub_000000014500F8F0(void*);   // 0x000000014500F8F0
void sub_0000000145010770(void*);   // 0x0000000145010770
float sub_0000000145011C20(void*);   // 0x0000000145011C20
void* sub_0000000145012280(void*, void*);   // 0x0000000145012280
void* sub_0000000145014370(void*);   // 0x0000000145014370
void* sub_0000000145014B50(void*);   // 0x0000000145014B50

// 0x0000000144FD5CA0
void* sub_0000000144FD5CA0(Object_144FD5CA0_3* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144FD5CA0 tLocal1;
    sub_0000000144FF2C90(&tLocal1);
    void* pLocal2 = sub_0000000144FF1D60(pArg4);
    void* pLocal3 = sub_0000000144FF1D10(pArg3);
    void* pLocal4 = sub_0000000144FF1C80(pArg2);
    Object_144FD5CA0_1 tLocal5;
    void* pLocal6 = sub_0000000144FF5D30(&tLocal5, pLocal4, pLocal3, pLocal2);
    sub_0000000145012280(&((Object_144FD5CA0_2*)sub_0000000145014370(&tLocal1))->n08, pLocal6);
    sub_0000000145010770(&tLocal5);
    Object_144FF1AC0* pLocal7 = (Object_144FF1AC0*)(&pArg1->n48);
    Object_144FD5CA0_4 tLocal8;
    sub_0000000144FE2DF0(&tLocal8, &((Object_144FD5CA0_5*)sub_0000000145014370(&tLocal1))->n08);
    Object_144FD5CA0_6 tLocal9;
    sub_0000000144FDC470(&tLocal9, &((Object_144FD5CA0_7*)sub_0000000145014370(&tLocal1))->n08);
    Object_144FD5CA0_8 tLocal10;
    sub_0000000144FC8510(&tLocal10, &tLocal1, nullptr);
    tLocal10.n10 = 0;
    sub_0000000144FF1AC0(pLocal7, &tLocal8);
    sub_0000000145011C20(&tLocal8);
    void* pLocal11 = sub_0000000145014B50(&((Object_144FD5CA0_9*)sub_0000000145014370(&tLocal1))->n08);
    sub_000000014500F8F0(&tLocal1);
    return pLocal11;
}
