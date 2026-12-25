// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD5E80;
struct Object_144FD5E80_1;
struct Object_144FD5E80_2;
struct Object_144FD5E80_3;
struct Object_144FD5E80_4;
struct Object_144FD5E80_5;
struct Object_144FD5E80_6;
struct Object_144FD5E80_7;
struct Object_144FD5E80_8;
struct Object_144FD5E80_9;
struct Object_144FF1AC0;
struct Object_144FD5E80_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5E80_8
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
};
struct Object_144FD5E80_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5E80_6
{
    void* _unk0x00[5];
};
struct Object_144FD5E80_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5E80_4
{
    void* _unk0x00[5];
};
struct Object_144FD5E80_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144FD5E80_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5E80_1
{
    void* _unk0x00[3];
};
struct Object_144FD5E80
{
    void* _unk0x00[2];
};

void* sub_0000000144FC85A0(void*, void*, void*);   // 0x0000000144FC85A0
void sub_0000000144FDC5E0(void*, void*);   // 0x0000000144FDC5E0
void sub_0000000144FE2F60(void*, void*);   // 0x0000000144FE2F60
void* sub_0000000144FF1AC0(Object_144FF1AC0*, void*);   // 0x0000000144FF1AC0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF2D60(void*);   // 0x0000000144FF2D60
void* sub_0000000144FF5E70(void*, void*);   // 0x0000000144FF5E70
void sub_000000014500F930(void*);   // 0x000000014500F930
void sub_00000001450107B0(void*);   // 0x00000001450107B0
float sub_0000000145011C20(void*);   // 0x0000000145011C20
void* sub_00000001450122E0(void*, void*);   // 0x00000001450122E0
void* sub_0000000145014390(void*);   // 0x0000000145014390
void* sub_0000000145014B70(void*);   // 0x0000000145014B70

// 0x0000000144FD5E80
void* sub_0000000144FD5E80(Object_144FD5E80_3* pArg1, void* pArg2)
{
    Object_144FD5E80 tLocal1;
    sub_0000000144FF2D60(&tLocal1);
    Object_144FD5E80_1 tLocal2;
    void* pLocal3 = sub_0000000144FF5E70(&tLocal2, sub_0000000144FF1D60(pArg2));
    sub_00000001450122E0(&((Object_144FD5E80_2*)sub_0000000145014390(&tLocal1))->n08, pLocal3);
    sub_00000001450107B0(&tLocal2);
    Object_144FF1AC0* pLocal4 = (Object_144FF1AC0*)(&pArg1->n48);
    Object_144FD5E80_4 tLocal5;
    sub_0000000144FE2F60(&tLocal5, &((Object_144FD5E80_5*)sub_0000000145014390(&tLocal1))->n08);
    Object_144FD5E80_6 tLocal6;
    sub_0000000144FDC5E0(&tLocal6, &((Object_144FD5E80_7*)sub_0000000145014390(&tLocal1))->n08);
    Object_144FD5E80_8 tLocal7;
    sub_0000000144FC85A0(&tLocal7, &tLocal1, nullptr);
    tLocal7.n10 = 0;
    sub_0000000144FF1AC0(pLocal4, &tLocal5);
    sub_0000000145011C20(&tLocal5);
    void* pLocal8 = sub_0000000145014B70(&((Object_144FD5E80_9*)sub_0000000145014390(&tLocal1))->n08);
    sub_000000014500F930(&tLocal1);
    return pLocal8;
}
