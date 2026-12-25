// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144052FA0;
struct Object_144052FA0_1;
struct Object_144052FA0_10;
struct Object_144052FA0_11;
struct Object_144052FA0_2;
struct Object_144052FA0_3;
struct Object_144052FA0_4;
struct Object_144052FA0_5;
struct Object_144052FA0_6;
struct Object_144052FA0_7;
struct Object_144052FA0_8;
struct Object_144052FA0_9;
struct Object_144052FA0_11
{
    char _unk0x00[0x28];
};
struct Object_144052FA0_10
{
    void* _unk0x00[7];
};
struct Object_144052FA0_9
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_144052FA0_8
{
    char _unk0x00[0x28];
};
struct Object_144052FA0_7
{
    void* _unk0x00[7];
};
struct Object_144052FA0_6
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_144052FA0_5
{
    char _unk0x00[0x28];
};
struct Object_144052FA0_4
{
    void* _unk0x00[7];
};
struct Object_144052FA0_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144052FA0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144052FA0_1
{
    void* _unk0x00[2];
};
struct Object_144052FA0
{
    void* _unk0x00[2];
};

void sub_0000000141588F30(void*);   // 0x0000000141588F30
void* sub_0000000141589900(void*);   // 0x0000000141589900
void sub_0000000144032040(void*);   // 0x0000000144032040
void* sub_0000000144053DA0(void*, void*, int, void*);   // 0x0000000144053DA0
void* sub_0000000144055750(void*, void*);   // 0x0000000144055750
void* sub_0000000144056FF0(void*, void*);   // 0x0000000144056FF0
void* sub_0000000144057860(void*, void*);   // 0x0000000144057860
void* sub_0000000144057AF0(void*, void*);   // 0x0000000144057AF0
void* sub_000000014405A4F0(void*);   // 0x000000014405A4F0
void sub_000000014405D010(void*);   // 0x000000014405D010
void* sub_000000014405D510(void*);   // 0x000000014405D510
bool sub_000000014405F2D0(void*, void*);   // 0x000000014405F2D0

// 0x0000000144052FA0
unsigned char sub_0000000144052FA0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_144052FA0 tLocal1;
    sub_000000014405A4F0(&tLocal1);
    sub_0000000144057AF0(pArg2, &tLocal1);
    Object_144052FA0_1 tLocal2;
    void* pLocal3 = sub_0000000144055750(&tLocal2, pArg3);
    sub_0000000144057860(&((Object_144052FA0_2*)sub_000000014405D510(pArg2))->n10, pLocal3);
    sub_000000014405D010(&tLocal2);
    void* pLocal4 = &((Object_144052FA0_3*)sub_0000000141589900(&tLocal1))->n20;
    Object_144052FA0_4 tLocal5;
    Object_144052FA0_4* pLocal6 = &tLocal5;
    Object_144052FA0_5 tLocal7;
    sub_0000000144056FF0(&tLocal7, sub_0000000144053DA0(pArg1, pLocal6, 0, pArg2));
    sub_000000014405F2D0(pLocal4, &tLocal7);
    sub_0000000144032040(&tLocal7);
    void* pLocal8 = &((Object_144052FA0_6*)sub_0000000141589900(&tLocal1))->n58;
    Object_144052FA0_7 tLocal9;
    Object_144052FA0_7* pLocal10 = &tLocal9;
    Object_144052FA0_8 tLocal11;
    sub_0000000144056FF0(&tLocal11, sub_0000000144053DA0(pArg1, pLocal10, 1, pArg2));
    sub_000000014405F2D0(pLocal8, &tLocal11);
    sub_0000000144032040(&tLocal11);
    void* pLocal12 = &((Object_144052FA0_9*)sub_0000000141589900(&tLocal1))->n90;
    Object_144052FA0_10 tLocal13;
    Object_144052FA0_10* pLocal14 = &tLocal13;
    Object_144052FA0_11 tLocal15;
    sub_0000000144056FF0(&tLocal15, sub_0000000144053DA0(pArg1, pLocal14, 2, pArg2));
    sub_000000014405F2D0(pLocal12, &tLocal15);
    sub_0000000144032040(&tLocal15);
    unsigned char nLocal16 = 1;
    sub_0000000141588F30(&tLocal1);
    return nLocal16;
}
