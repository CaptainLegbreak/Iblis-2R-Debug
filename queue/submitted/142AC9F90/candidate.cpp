// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142ACD450;
struct Object_142AD2E60;
struct Object_142AD2E60_2;
struct Object_142AE30D0_1;
struct Object_142AC9F90;
struct Object_142AC9F90_1;
struct Object_142AC9F90_2;
struct Object_142AC9F90_3;
struct Object_142AC9F90_4;
struct Object_142AC9F90_5;
struct Object_142AC9F90
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    unsigned char n1C;                  // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    unsigned char n88;                  // 0x88
    unsigned char _unk0x89;
    unsigned short _unk0x8A;
    int _unk0x8C;
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[25];
    unsigned char n170;                 // 0x170
    unsigned char _unk0x171;
    unsigned short _unk0x172;
    int _unk0x174;
    void* _unk0x178[25];
};
struct Object_142AC9F90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142AC9F90_2
{
    void* p00;                          // 0x00
};
struct Object_142AC9F90_3
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_142AC9F90_4
{
    unsigned char n00;                  // 0x00
};
struct Object_142AC9F90_5
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_00000001404ED350(void*, void*);   // 0x00000001404ED350
float sub_00000001404EFC40(void*);   // 0x00000001404EFC40
void* sub_0000000142ACD450(void*, Object_142ACD450*, Object_142ACD450*, void*, unsigned char);   // 0x0000000142ACD450
// iblis: differs the caller passes 1 byte
void* sub_0000000142ACE340(void*, void*);   // 0x0000000142ACE340
int sub_0000000142ACF4D0(void*, void*);   // 0x0000000142ACF4D0
void sub_0000000142AD0390(void*, void*, void*, unsigned char);   // 0x0000000142AD0390
void* sub_0000000142AD2E60(Object_142AD2E60_2*, Object_142AD2E60*, void*, void*, unsigned char);   // 0x0000000142AD2E60
// iblis: differs the caller passes 1 byte
void sub_0000000142AD6020(void*);   // 0x0000000142AD6020
void sub_0000000142AD6940(void*, void*);   // 0x0000000142AD6940
void sub_0000000142AD8520(void*);   // 0x0000000142AD8520
void* sub_0000000142AE2AE0(void*);   // 0x0000000142AE2AE0
void* sub_0000000142AE2B00(void*);   // 0x0000000142AE2B00
void* sub_0000000142AE30A0(void*);   // 0x0000000142AE30A0
void* sub_0000000142AE30D0(Object_142AE30D0_1*);   // 0x0000000142AE30D0
void* sub_0000000142AE4070(void*);   // 0x0000000142AE4070

// 0x0000000142AC9F90
void sub_0000000142AC9F90(void* pArg1, Object_142AC9F90_3* pArg2)
{
    Object_142AC9F90 tLocal1;
    sub_0000000142AD6020(&tLocal1);
    Object_142AC9F90_1 tLocal3 = {};
    unsigned char nLocal2 = tLocal3.n00;
    unsigned char nLocal4 = nLocal2;
    unsigned char nLocal5 = nLocal4;
    tLocal1.p20 = ((Object_142AC9F90_2*)sub_0000000142ACE340(&tLocal1.n90, &tLocal1))->p00;
    tLocal1.p28 = tLocal1.p20;
    tLocal1.p30 = tLocal1.p28;
    tLocal1.p38 = sub_0000000142AE30D0((Object_142AE30D0_1*)(&pArg2->nA0));
    tLocal1.p40 = sub_0000000142AE2B00(&pArg2->nA0);
    sub_0000000142AD2E60((Object_142AD2E60_2*)(&tLocal1.n98), (Object_142AD2E60*)tLocal1.p40, tLocal1.p38, tLocal1.p30, nLocal5);
    Object_142AC9F90_4 tLocal7 = {};
    unsigned char nLocal6 = tLocal7.n00;
    unsigned char nLocal8 = nLocal6;
    tLocal1.p48 = sub_0000000142AE30A0(&tLocal1);
    tLocal1.p50 = sub_0000000142AE2AE0(&tLocal1);
    sub_0000000142AD0390(&tLocal1.p70, tLocal1.p50, tLocal1.p48, nLocal8);
    sub_0000000142AD6940(&tLocal1.nA0, tLocal1.p70);
    sub_0000000142AD6940(&tLocal1.n170, tLocal1.p78);
    int nLocal9 = sub_0000000142ACF4D0(sub_0000000142AE2AE0(&tLocal1), tLocal1.p78);
    Object_142AC9F90_5 tLocal12 = {};
    void* pLocal10 = &tLocal1.n88;
    __stosb((unsigned char*)pLocal10, 0, 8);
    unsigned char nLocal11 = tLocal12.n00;
    unsigned char nLocal13 = nLocal11;
    tLocal1.p58 = sub_0000000142AE30A0(&tLocal1);
    tLocal1.p60 = sub_0000000142AE2AE0(&tLocal1);
    sub_0000000142ACD450(&tLocal1.n68, (Object_142ACD450*)tLocal1.p60, (Object_142ACD450*)tLocal1.p58, pLocal10, nLocal13);
    sub_000000014033DA40(pArg1, (void*)"%1.3f,", (double)sub_00000001404EFC40(sub_00000001404ED350(&tLocal1.n80, (char*)(&tLocal1.n80) + 152)));
    sub_000000014033DA40(pArg1, (void*)"%1.3f,", (double)sub_00000001404EFC40(sub_00000001404ED350(&tLocal1.n18, (char*)(&tLocal1.n18) + 464)));
    sub_000000014033DA40(pArg1, (void*)"%1.3f,", (double)(sub_00000001404EFC40(sub_00000001404ED350(&tLocal1.n1C, &tLocal1.n68)) / (float)(unsigned long long)sub_0000000142AE4070(&tLocal1)));
    sub_000000014033DA40(pArg1, (void*)"%u,", nLocal9);
    sub_0000000142AD8520(&tLocal1);
}
