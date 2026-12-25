// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140379290;
struct Object_1403828A0;
struct Object_140398680;
struct Object_14038A480;
struct Object_14038A480_1;
struct Object_14038A480_2;
struct Object_14038A480_3;
struct Object_14038A480
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0xE];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    void* p80;                          // 0x80
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
};
struct Object_14038A480_1
{
    int n00;                            // 0x00
};
struct Object_14038A480_2
{
    Object_14038A480_1* p00;            // 0x00
};
struct Object_14038A480_3
{
    long long _unk0x00[2];
};

extern char g_0000000149D2C598[];   // 0x0000000149D2C598
void sub_0000000140379170(void*, unsigned char);   // 0x0000000140379170
void* sub_0000000140379290(Object_140379290*, void*);   // 0x0000000140379290
void sub_0000000140379950(void*, unsigned char);   // 0x0000000140379950
int sub_0000000140380FD0(char(&)[0x10], char const*, ...);   // 0x0000000140380FD0
void* sub_00000001403828A0(Object_1403828A0*, Object_1403828A0*);   // 0x00000001403828A0
void sub_00000001403877E0(void*);   // 0x00000001403877E0
void sub_0000000140398680(Object_140398680*, void*);   // 0x0000000140398680

// 0x000000014038A480
void sub_000000014038A480(Object_14038A480_2* pArg1, int nArg2)
{
    Object_14038A480 tLocal1;
    sub_0000000140380FD0(*(char(*)[0x10])&tLocal1.nC0, "goto %d", nArg2);
    tLocal1.p20 = (void*)(long long)pArg1->p00->n00;
    *(Object_14038A480_3*)(&tLocal1.n10) = *(Object_14038A480_3*)sub_00000001403828A0((Object_1403828A0*)(&tLocal1.nB0), (Object_1403828A0*)(&tLocal1.nC0));
    sub_0000000140379290((Object_140379290*)(&tLocal1.n28), &tLocal1.n10);
    sub_0000000140398680((Object_140398680*)g_0000000149D2C598, &tLocal1.p20);
    sub_00000001403877E0(&tLocal1.p20);
    tLocal1.p50 = (void*)1500;
    __stosb((unsigned char*)(&tLocal1), 0, 1);
    sub_0000000140379950(&tLocal1.n58, tLocal1.n00);
    sub_0000000140398680((Object_140398680*)g_0000000149D2C598, &tLocal1.p50);
    sub_00000001403877E0(&tLocal1.p50);
    tLocal1.p80 = (void*)1500;
    __stosb((unsigned char*)(&tLocal1.n01), 0, 1);
    sub_0000000140379170(&tLocal1.n88, tLocal1.n01);
    sub_0000000140398680((Object_140398680*)g_0000000149D2C598, &tLocal1.p80);
    sub_00000001403877E0(&tLocal1.p80);
}
