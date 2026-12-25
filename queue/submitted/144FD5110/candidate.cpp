// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD5110;
struct Object_144FD5110_1;
struct Object_144FD5110_2;
struct Object_144FD5110_3;
struct Object_144FD5110_4;
struct Object_144FD5110_5;
struct Object_144FD5110_6;
struct Object_144FD5110_7;
struct Object_144FD5110_8;
struct Object_144FD5110_9;
struct Object_144FF1AC0;
struct Object_144FD5110_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5110_8
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
};
struct Object_144FD5110_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5110_6
{
    void* _unk0x00[5];
};
struct Object_144FD5110_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5110_4
{
    void* _unk0x00[5];
};
struct Object_144FD5110_3
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_144FD5110_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FD5110_1
{
    void* _unk0x00[3];
};
struct Object_144FD5110
{
    void* _unk0x00[2];
};

void* sub_0000000144FC8120(void*, void*, void*);   // 0x0000000144FC8120
void sub_0000000144FDBA60(void*, void*);   // 0x0000000144FDBA60
void sub_0000000144FE23E0(void*, void*);   // 0x0000000144FE23E0
// iblis: differs its result is read at the size this caller uses
void* sub_0000000144FF1AC0(Object_144FF1AC0*, void*);   // 0x0000000144FF1AC0
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000144FF26E0(void*);   // 0x0000000144FF26E0
void* sub_0000000144FF5600(void*, void*, void*);   // 0x0000000144FF5600
void sub_000000014500F730(void*);   // 0x000000014500F730
void sub_00000001450105B0(void*);   // 0x00000001450105B0
float sub_0000000145011C20(void*);   // 0x0000000145011C20
void* sub_0000000145011FE0(void*, void*);   // 0x0000000145011FE0
void* sub_0000000145014290(void*);   // 0x0000000145014290
void* sub_0000000145014A70(void*);   // 0x0000000145014A70

// 0x0000000144FD5110
void* sub_0000000144FD5110(Object_144FD5110_3* pArg1, void* pArg2, void* pArg3)
{
    Object_144FD5110 tLocal1;
    sub_0000000144FF26E0(&tLocal1);
    void* pLocal2 = sub_0000000144FF1C80(pArg3);
    void* pLocal3 = sub_0000000144FF1E40(pArg2);
    Object_144FD5110_1 tLocal4;
    void* pLocal5 = sub_0000000144FF5600(&tLocal4, pLocal3, pLocal2);
    sub_0000000145011FE0(&((Object_144FD5110_2*)sub_0000000145014290(&tLocal1))->n08, pLocal5);
    sub_00000001450105B0(&tLocal4);
    Object_144FF1AC0* pLocal6 = (Object_144FF1AC0*)(&pArg1->n48);
    Object_144FD5110_4 tLocal7;
    sub_0000000144FE23E0(&tLocal7, &((Object_144FD5110_5*)sub_0000000145014290(&tLocal1))->n08);
    Object_144FD5110_6 tLocal8;
    sub_0000000144FDBA60(&tLocal8, &((Object_144FD5110_7*)sub_0000000145014290(&tLocal1))->n08);
    Object_144FD5110_8 tLocal9;
    sub_0000000144FC8120(&tLocal9, &tLocal1, nullptr);
    tLocal9.n10 = 0;
    sub_0000000144FF1AC0(pLocal6, &tLocal7);
    sub_0000000145011C20(&tLocal7);
    void* pLocal10 = sub_0000000145014A70(&((Object_144FD5110_9*)sub_0000000145014290(&tLocal1))->n08);
    sub_000000014500F730(&tLocal1);
    return pLocal10;
}
