// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144052D20;
struct Object_144052D20_1;
struct Object_144052D20_10;
struct Object_144052D20_11;
struct Object_144052D20_12;
struct Object_144052D20_13;
struct Object_144052D20_14;
struct Object_144052D20_2;
struct Object_144052D20_3;
struct Object_144052D20_4;
struct Object_144052D20_5;
struct Object_144052D20_6;
struct Object_144052D20_7;
struct Object_144052D20_8;
struct Object_144052D20_9;
struct Object_144052D20_14
{
    char _unk0x00[0x28];
};
struct Object_144052D20_13
{
    void* _unk0x00[7];
};
struct Object_144052D20_12
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};
struct Object_144052D20_11
{
    char _unk0x00[0x28];
};
struct Object_144052D20_10
{
    void* _unk0x00[7];
};
struct Object_144052D20_9
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_144052D20_8
{
    char _unk0x00[0x28];
};
struct Object_144052D20_7
{
    void* _unk0x00[7];
};
struct Object_144052D20_6
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_144052D20_5
{
    char _unk0x00[0x28];
};
struct Object_144052D20_4
{
    void* _unk0x00[7];
};
struct Object_144052D20_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144052D20_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144052D20_1
{
    void* _unk0x00[2];
};
struct Object_144052D20
{
    void* _unk0x00[2];
};

void sub_0000000141588E70(void*);   // 0x0000000141588E70
void* sub_00000001415898A0(void*);   // 0x00000001415898A0
void sub_0000000144032040(void*);   // 0x0000000144032040
void* sub_0000000144053DA0(void*, void*, int, void*);   // 0x0000000144053DA0
void* sub_0000000144055750(void*, void*);   // 0x0000000144055750
void* sub_0000000144056FF0(void*, void*);   // 0x0000000144056FF0
void* sub_0000000144057860(void*, void*);   // 0x0000000144057860
void* sub_00000001440579D0(void*, void*);   // 0x00000001440579D0
void* sub_000000014405A280(void*);   // 0x000000014405A280
void sub_000000014405D010(void*);   // 0x000000014405D010
void* sub_000000014405D510(void*);   // 0x000000014405D510
bool sub_000000014405F2D0(void*, void*);   // 0x000000014405F2D0

// 0x0000000144052D20
unsigned char sub_0000000144052D20(void* pArg1, void* pArg2, void* pArg3)
{
    Object_144052D20 tLocal1;
    sub_000000014405A280(&tLocal1);
    sub_00000001440579D0(pArg2, &tLocal1);
    Object_144052D20_1 tLocal2;
    void* pLocal3 = sub_0000000144055750(&tLocal2, pArg3);
    sub_0000000144057860(&((Object_144052D20_2*)sub_000000014405D510(pArg2))->n10, pLocal3);
    sub_000000014405D010(&tLocal2);
    void* pLocal4 = &((Object_144052D20_3*)sub_00000001415898A0(&tLocal1))->n20;
    Object_144052D20_4 tLocal5;
    Object_144052D20_4* pLocal6 = &tLocal5;
    Object_144052D20_5 tLocal7;
    sub_0000000144056FF0(&tLocal7, sub_0000000144053DA0(pArg1, pLocal6, 0, pArg2));
    sub_000000014405F2D0(pLocal4, &tLocal7);
    sub_0000000144032040(&tLocal7);
    void* pLocal8 = &((Object_144052D20_6*)sub_00000001415898A0(&tLocal1))->n58;
    Object_144052D20_7 tLocal9;
    Object_144052D20_7* pLocal10 = &tLocal9;
    Object_144052D20_8 tLocal11;
    sub_0000000144056FF0(&tLocal11, sub_0000000144053DA0(pArg1, pLocal10, 1, pArg2));
    sub_000000014405F2D0(pLocal8, &tLocal11);
    sub_0000000144032040(&tLocal11);
    void* pLocal12 = &((Object_144052D20_9*)sub_00000001415898A0(&tLocal1))->n90;
    Object_144052D20_10 tLocal13;
    Object_144052D20_10* pLocal14 = &tLocal13;
    Object_144052D20_11 tLocal15;
    sub_0000000144056FF0(&tLocal15, sub_0000000144053DA0(pArg1, pLocal14, 2, pArg2));
    sub_000000014405F2D0(pLocal12, &tLocal15);
    sub_0000000144032040(&tLocal15);
    void* pLocal16 = &((Object_144052D20_12*)sub_00000001415898A0(&tLocal1))->nC8;
    Object_144052D20_13 tLocal17;
    Object_144052D20_13* pLocal18 = &tLocal17;
    Object_144052D20_14 tLocal19;
    sub_0000000144056FF0(&tLocal19, sub_0000000144053DA0(pArg1, pLocal18, 3, pArg2));
    sub_000000014405F2D0(pLocal16, &tLocal19);
    sub_0000000144032040(&tLocal19);
    unsigned char nLocal20 = 1;
    sub_0000000141588E70(&tLocal1);
    return nLocal20;
}
