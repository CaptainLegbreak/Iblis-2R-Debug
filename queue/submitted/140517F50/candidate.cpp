// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140516240;
struct Object_140517260;
struct Object_140517F50;
struct Object_140517F50_1;
struct Object_140517F50_2;
struct Object_140517F50_3;
struct Object_140517F50_4;
struct Object_140517F50
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xE3F];
    int nE40;                           // 0xE40
    unsigned char nE44;                 // 0xE44
    char _unk0xE45[0x3];
    float fE48;                         // 0xE48
    char _unk0xE4C[0x4];
    unsigned char nE50;                 // 0xE50
};
struct Object_140517F50_1
{
    char _unk0x00[0x10];
};
struct Object_140517F50_2
{
    char _unk0x00[0x10];
};
struct Object_140517F50_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_140517F50_4
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    char _unk0x20[0x8];
};

void* sub_0000000140516240(Object_140516240*, void*, void*);   // 0x0000000140516240
void* sub_0000000140517230(void*);   // 0x0000000140517230
void* sub_0000000140517260(Object_140517260*);   // 0x0000000140517260
void* sub_00000001405177A0(void*, void*, void*);   // 0x00000001405177A0
void sub_00000001405178A0(void*, void*, void*, void*, void*, void*);   // 0x00000001405178A0

// one object in the frame
struct Group_140517F50_6
{
    void* pLocal6;
    void* pLocal9;
    void* pLocal12;
    void* pLocal15;
    void* pLocal18;
    void* pLocal21;
    void* pLocal24;
    void* pLocal27;
    void* pLocal30;
    void* pLocal33;
    void* pLocal36;
    void* pLocal39;
    void* pLocal42;
    void* pLocal45;
    void* pLocal48;
    void* pLocal51;
};

struct Frame_140517F50_1
{
    unsigned char nLocal3;
    unsigned char nLocal56;
    unsigned short nLocal55;
    int nLocal5;
    int nLocal4;
    int nLocal8;
    int nLocal7;
    int nLocal11;
    int nLocal10;
    int nLocal14;
    int nLocal13;
    int nLocal17;
    int nLocal16;
    int nLocal20;
    int nLocal19;
    int nLocal23;
    int nLocal22;
    int nLocal26;
    int nLocal25;
    int nLocal29;
    int nLocal28;
    int nLocal32;
    int nLocal31;
    int nLocal35;
    int nLocal34;
    int nLocal38;
    int nLocal37;
    int nLocal41;
    int nLocal40;
    int nLocal44;
    int nLocal43;
    int nLocal47;
    int nLocal46;
    int nLocal50;
    int nLocal49;
    void* pLocal2;
    void* pLocal1;
    Object_140517F50_4 tLocal54;
    Object_140517F50_2 tLocal52;
    Group_140517F50_6 tGroup6;
};

// 0x0000000140517F50
void* sub_0000000140517F50(Object_140517F50* pArg1)
{
    Frame_140517F50_1 tFrame1;
    sub_0000000140517260((Object_140517260*)(&pArg1->n00));
    pArg1->nE40 = 0;
    pArg1->nE44 = 0;
    pArg1->fE48 = 0.400000006f;
    tFrame1.pLocal1 = &pArg1->nE50;
    tFrame1.pLocal2 = sub_0000000140517230(&tFrame1.nLocal3);
    tFrame1.nLocal4 = 1;
    tFrame1.nLocal5 = 0xE001;

    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal6), &tFrame1.nLocal4, &tFrame1.nLocal5);
    tFrame1.nLocal7 = 2;
    tFrame1.nLocal8 = 0xE002;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal9), &tFrame1.nLocal7, &tFrame1.nLocal8);
    tFrame1.nLocal10 = 4;
    tFrame1.nLocal11 = 0xE003;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal12), &tFrame1.nLocal10, &tFrame1.nLocal11);
    tFrame1.nLocal13 = 8;
    tFrame1.nLocal14 = 0xE004;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal15), &tFrame1.nLocal13, &tFrame1.nLocal14);
    tFrame1.nLocal16 = 16;
    tFrame1.nLocal17 = 0xE005;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal18), &tFrame1.nLocal16, &tFrame1.nLocal17);
    tFrame1.nLocal19 = 32;
    tFrame1.nLocal20 = 0xE006;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal21), &tFrame1.nLocal19, &tFrame1.nLocal20);
    tFrame1.nLocal22 = 64;
    tFrame1.nLocal23 = 0xE008;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal24), &tFrame1.nLocal22, &tFrame1.nLocal23);
    tFrame1.nLocal25 = 128;
    tFrame1.nLocal26 = 0xE00A;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal27), &tFrame1.nLocal25, &tFrame1.nLocal26);
    tFrame1.nLocal28 = 256;
    tFrame1.nLocal29 = 0xE00B;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal30), &tFrame1.nLocal28, &tFrame1.nLocal29);
    tFrame1.nLocal31 = 512;
    tFrame1.nLocal32 = 0xE00C;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal33), &tFrame1.nLocal31, &tFrame1.nLocal32);
    tFrame1.nLocal34 = 0x400;
    tFrame1.nLocal35 = 0xE00D;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal36), &tFrame1.nLocal34, &tFrame1.nLocal35);
    tFrame1.nLocal37 = 0x800;
    tFrame1.nLocal38 = 0xE00E;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal39), &tFrame1.nLocal37, &tFrame1.nLocal38);
    tFrame1.nLocal40 = 0x1000;
    tFrame1.nLocal41 = 0xE00F;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal42), &tFrame1.nLocal40, &tFrame1.nLocal41);
    tFrame1.nLocal43 = 0x2000;
    tFrame1.nLocal44 = 0xE010;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal45), &tFrame1.nLocal43, &tFrame1.nLocal44);
    tFrame1.nLocal46 = 0x4000;
    tFrame1.nLocal47 = 0xE011;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal48), &tFrame1.nLocal46, &tFrame1.nLocal47);
    tFrame1.nLocal49 = 0x8000;
    tFrame1.nLocal50 = 0xE012;
    sub_0000000140516240((Object_140516240*)(&tFrame1.tGroup6.pLocal51), &tFrame1.nLocal49, &tFrame1.nLocal50);
    Object_140517F50_3 tLocal53;
    *(Object_140517F50_1*)(&tFrame1.tLocal54) = *(Object_140517F50_1*)sub_00000001405177A0(&tFrame1.tLocal52, &tFrame1.tGroup6.pLocal6, (void*)(&tFrame1.tGroup6 + 1));
    *(Object_140517F50_1*)(&tFrame1.tLocal54.n18) = *(Object_140517F50_1*)(&tFrame1.tLocal54);
    sub_00000001405178A0(tFrame1.pLocal1, &tFrame1.tLocal54.n18, (void*)8, &tFrame1.nLocal55, &tFrame1.nLocal56, tFrame1.pLocal2);
    return pArg1;
}
