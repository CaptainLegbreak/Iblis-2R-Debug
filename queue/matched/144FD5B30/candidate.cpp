// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD5B30;
struct Object_144FD5B30_1;
struct Object_144FD5B30_2;
struct Object_144FD5B30_3;
struct Object_144FD5B30_4;
struct Object_144FD5B30_5;
struct Object_144FD5B30_6;
struct Object_144FD5B30_7;
struct Object_144FD5B30_8;
struct Object_144FD5B30_9;
struct Object_144FF1AC0;
struct Object_144FD5B30_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5B30_8
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
};
struct Object_144FD5B30_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5B30_6
{
    void* _unk0x00[5];
};
struct Object_144FD5B30_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5B30_4
{
    void* _unk0x00[5];
};
struct Object_144FD5B30_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144FD5B30_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5B30_1
{
    void* _unk0x00[3];
};
struct Object_144FD5B30
{
    void* _unk0x00[2];
};

void* sub_0000000144FC8480(void*, void*, void*);   // 0x0000000144FC8480
void sub_0000000144FDC300(void*, void*);   // 0x0000000144FDC300
void sub_0000000144FE2C80(void*, void*);   // 0x0000000144FE2C80
void* sub_0000000144FF1AC0(Object_144FF1AC0*, void*);   // 0x0000000144FF1AC0
void* sub_0000000144FF2BC0(void*);   // 0x0000000144FF2BC0
void* sub_0000000144FF5C60(void*);   // 0x0000000144FF5C60
void sub_000000014500F8B0(void*);   // 0x000000014500F8B0
void sub_0000000145010730(void*);   // 0x0000000145010730
float sub_0000000145011C20(void*);   // 0x0000000145011C20
void* sub_0000000145012220(void*, void*);   // 0x0000000145012220
void* sub_0000000145014350(void*);   // 0x0000000145014350
void* sub_0000000145014B30(void*);   // 0x0000000145014B30

// 0x0000000144FD5B30
void* sub_0000000144FD5B30(Object_144FD5B30_3* pArg1)
{
    Object_144FD5B30 tLocal1;
    sub_0000000144FF2BC0(&tLocal1);
    Object_144FD5B30_1 tLocal2;
    void* pLocal3 = sub_0000000144FF5C60(&tLocal2);
    sub_0000000145012220(&((Object_144FD5B30_2*)sub_0000000145014350(&tLocal1))->n08, pLocal3);
    sub_0000000145010730(&tLocal2);
    Object_144FF1AC0* pLocal4 = (Object_144FF1AC0*)(&pArg1->n48);
    Object_144FD5B30_4 tLocal5;
    sub_0000000144FE2C80(&tLocal5, &((Object_144FD5B30_5*)sub_0000000145014350(&tLocal1))->n08);
    Object_144FD5B30_6 tLocal6;
    sub_0000000144FDC300(&tLocal6, &((Object_144FD5B30_7*)sub_0000000145014350(&tLocal1))->n08);
    Object_144FD5B30_8 tLocal7;
    sub_0000000144FC8480(&tLocal7, &tLocal1, nullptr);
    tLocal7.n10 = 0;
    sub_0000000144FF1AC0(pLocal4, &tLocal5);
    sub_0000000145011C20(&tLocal5);
    void* pLocal8 = sub_0000000145014B30(&((Object_144FD5B30_9*)sub_0000000145014350(&tLocal1))->n08);
    sub_000000014500F8B0(&tLocal1);
    return pLocal8;
}
