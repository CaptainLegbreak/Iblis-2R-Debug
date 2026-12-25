// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144984080;
struct Object_14498ED80;
struct Object_14498ED80_1;
struct Object_14498ED80_2;
struct Object_14498ED80_2
{
    char _unk0x00[0x28];
};
struct Object_14498ED80_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14498ED80
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x4F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x4F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x4F];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x4F];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x4F];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x4F];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x4F];
    unsigned char n258;                     // 0x258
    char _unk0x259[0x4F];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0xE7];
    unsigned char n390;                     // 0x390
};

void sub_000000014497D970(void*);   // 0x000000014497D970
void sub_0000000144984080(Object_144984080*);   // 0x0000000144984080
void* sub_000000014499DE60(void*, unsigned char);   // 0x000000014499DE60
void sub_00000001449D3C40(void*);   // 0x00000001449D3C40
float sub_00000001449E2D70(void*, void*);   // 0x00000001449E2D70
void sub_00000001449E6220(void*);   // 0x00000001449E6220
void sub_00000001449E6250(void*);   // 0x00000001449E6250
void sub_00000001449E6280(void*);   // 0x00000001449E6280
void sub_00000001449E62B0(void*);   // 0x00000001449E62B0
void sub_00000001449E62E0(void*);   // 0x00000001449E62E0
void sub_00000001449E6310(void*);   // 0x00000001449E6310
void sub_0000000144DF36E0(int);   // 0x0000000144DF36E0
void sub_0000000144DF3840(int);   // 0x0000000144DF3840
void sub_0000000144DF39A0(int);   // 0x0000000144DF39A0
void sub_0000000144DF3B00(int);   // 0x0000000144DF3B00
void sub_0000000144DF3C60(int);   // 0x0000000144DF3C60
void sub_0000000144DF3DC0(int);   // 0x0000000144DF3DC0
void sub_0000000144DF3F20(int);   // 0x0000000144DF3F20

// 0x000000014498ED80
void sub_000000014498ED80(Object_14498ED80* pArg1, int nArg2, int nArg3)
{
    sub_0000000144DF36E0(nArg2);
    sub_0000000144DF3840(nArg2);
    sub_0000000144DF39A0(nArg2);
    sub_0000000144DF3B00(nArg2);
    sub_0000000144DF3C60(nArg2);
    sub_0000000144DF3DC0(nArg2);
    sub_0000000144DF3F20(nArg2);
    sub_0000000144984080((Object_144984080*)(&pArg1->n2A8));
    Object_14498ED80_1 tLocal1 = {};
    Object_14498ED80_2 tLocal2;
    sub_000000014499DE60(&tLocal2, tLocal1.n00);
    void* pLocal3 = &pArg1->n390;
    sub_00000001449E2D70(pLocal3, &tLocal2);
    sub_00000001449D3C40(&tLocal2);
    sub_00000001449E6250(&pArg1->n28);
    sub_00000001449E6250(&pArg1->n78);
    sub_00000001449E6220(&pArg1->nC8);
    sub_00000001449E6280(&pArg1->n118);
    sub_00000001449E62B0(&pArg1->n168);
    sub_00000001449E62E0(&pArg1->n1B8);
    sub_00000001449E6310(&pArg1->n208);
    sub_000000014497D970(&pArg1->n258);
}
