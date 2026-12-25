// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403A5B70(D2AssertSite*, const char*, ...);   // 0x00000001403A5B70
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1406CA8C0_2;
struct Object_1406CAE20;
struct Registry_1409A3300;
struct Object_1406CB070;
struct Object_1406CB070_1;
struct Object_1406CB070_2;
struct Object_1406CB070_3;
struct Object_1406CB070_4;
struct Object_1406CB070_5;
struct Object_1406CB070_6;
struct Object_1406CB070_7;
struct Object_1406CB070_8;
struct Object_1406CB070_9;
struct Object_1406CB070_10;
struct Object_1406CB070_11;
struct Object_1406CB070
{
    void* _unk0x00[1];
    Object_1406CB070_10* p08;           // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[1];
    int n60;                            // 0x60
    int n64;                            // 0x64
    void* _unk0x68[1];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[1];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[1];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[1];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[1];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[1];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[1];
    unsigned char nD0;                  // 0xD0
    unsigned char _unk0xD1;
    unsigned short _unk0xD2;
    int _unk0xD4;
    void* _unk0xD8[1];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[1];
    float fF0;                          // 0xF0
    float fF4;                          // 0xF4
    float fF8;                          // 0xF8
};
struct Object_1406CB070_1
{
    long long _unk0x00[2];
};
struct Object_1406CB070_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1406CB070_3
{
    void* _unk0x00[8];
};
struct Object_1406CB070_4
{
    void* p00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_1406CB070_5
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x2F];
    unsigned char n32;                  // 0x32
    char _unk0x33[0x64];
    unsigned char n97;                  // 0x97
    char _unk0x98[0xA];
    unsigned char nA2;                  // 0xA2
    char _unk0xA3[0xC];
    unsigned char aAF[7];
    unsigned char nB6;                  // 0xB6
    char _unk0xB7[0x8];
    int nBF;                            // 0xBF
    char _unk0xC3[0x11];
    unsigned char nD4;                  // 0xD4
};
#pragma pack(pop)
struct Object_1406CB070_6
{
    long long _unk0x00[20];
};
struct Object_1406CB070_7
{
    int _unk0x00[3];
};
struct Object_1406CB070_8
{
    void* _unk0x00[2];
};
struct Object_1406CB070_9
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1406CB070_10
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    float f14;                          // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                  // 0x68
};
struct Object_1406CB070_11
{
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140421A40(void*);   // 0x0000000140421A40
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void sub_0000000140421F20(int, void*, long long);   // 0x0000000140421F20
int sub_00000001404221E0(int, void*, int);   // 0x00000001404221E0
bool sub_0000000140608580(void*, void*);   // 0x0000000140608580
int sub_000000014060A3B0(void*);   // 0x000000014060A3B0
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void sub_000000014060C040(void*);   // 0x000000014060C040
void* sub_00000001406C3D80(void*, void*);   // 0x00000001406C3D80
void sub_00000001406C7030(Registry_1409A3300*, void*);   // 0x00000001406C7030
void* sub_00000001406C7BE0(void*, void*);   // 0x00000001406C7BE0
void sub_00000001406CA2A0(void*, int, int);   // 0x00000001406CA2A0
void* sub_00000001406CA8C0(void*, Object_1406CA8C0_2*, int, unsigned char, int, int, void*);   // 0x00000001406CA8C0
// iblis: differs the caller passes 7 arguments
void sub_00000001406CAE20(void*, Object_1406CAE20*, int, int*, int*);   // 0x00000001406CAE20
void sub_00000001406CAF70(void*, float, int, int);   // 0x00000001406CAF70
void sub_00000001406CB8F0(void*, int, void*, void*);   // 0x00000001406CB8F0
void* sub_00000001406D78B0(void*, void*);   // 0x00000001406D78B0
void sub_00000001406E3120(void*);   // 0x00000001406E3120
void sub_00000001406E4300(void*, void*);   // 0x00000001406E4300
void sub_00000001406E4370(void*);   // 0x00000001406E4370
void sub_00000001406E49E0(void*);   // 0x00000001406E49E0
void sub_00000001406E50E0(void*);   // 0x00000001406E50E0
float sub_00000001406E6EE0(void*, unsigned char);   // 0x00000001406E6EE0
int D2SoundGetAttenuationMode();   // 0x000000014155D060
void sub_00000001415663A0(void*);   // 0x00000001415663A0
bool D2SoundSampleInit(void*, void*, unsigned char, unsigned char, int, unsigned char);   // 0x00000001415668A0
bool D2SoundSampleStart(void*);   // 0x00000001415669D0
void sub_0000000141567780(void*, float, float, float);   // 0x0000000141567780
void sub_00000001415679B0(void*, unsigned char);   // 0x00000001415679B0
void* sub_000000014378F020(void*);   // 0x000000014378F020

// 0x00000001406CB070
void* sub_00000001406CB070(Object_1406CB070_2* pArg1, void* pArg2, void* pArg3, Object_1406CB070_9* pArg4, unsigned char nArg5, unsigned char nArg6)
{
#line 334 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundHD.cpp"
    D2_ASSERT_TEXT_MESSAGE(D2SoundGetAttenuationMode() == 1, "D2SoundGetAttenuationMode() == AttenuationMode::Resurrected", "Cannot use HD sound in non-resurrected mode!");
    Object_1406CB070 tLocal1;
    sub_00000001406C3D80(&tLocal1, pArg2);
    int nLocal2 = sub_0000000140421A40(pArg2);
    if (!nLocal2)
    {
        *(Object_1406CB070_1*)(&tLocal1.nA0) = *(Object_1406CB070_1*)(&tLocal1);
        sub_00000001406CA2A0(&tLocal1.nA0, 2, 1);
        tLocal1.p40 = pArg1;
        sub_000000014060BB40(tLocal1.p40, 0);
        pArg1->n10 = 0;
        pArg1->n14 = 0;
        return pArg1;
    }
    Object_1406CB070_5* pLocal3 = (Object_1406CB070_5*)sub_0000000140421DC0(nLocal2, 0, 0);
    if (!nArg5)
    {
        Object_1406CB070_3 tLocal4;
        sub_00000001406E3120(&tLocal4);
        int nLocal5 = 0;
        sub_00000001406CB8F0(pArg3, nLocal2, ((Object_1406CB070_4*)sub_00000001406D78B0(&tLocal1.n90, &tLocal4))->p00, &nLocal5);
        nLocal2 = sub_00000001404221E0(nLocal2, &tLocal4, nLocal5);
        pLocal3 = (Object_1406CB070_5*)sub_0000000140421DC0(nLocal2, 0, 0);
        sub_00000001406E49E0(&tLocal4);
    }
    if (!pLocal3->nB6)
    {
        *(Object_1406CB070_1*)(&tLocal1.nB0) = *(Object_1406CB070_1*)(&tLocal1);
        sub_00000001406CA2A0(&tLocal1.nB0, 2, 5);
        tLocal1.p48 = pArg1;
        sub_000000014060BB40(tLocal1.p48, 0);
        pArg1->n10 = 0;
        pArg1->n14 = 0;
        return pArg1;
    }
#line 364 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundHD.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(!(pLocal3->aAF[1] & ((int*)gdwBitMasks)[0]), "!TESTBIT(header->pdwFlags, SOUNDFLAG_IS2D)", "Placing 2D sounds on 3D Audio Emitters is not supported!");
    tLocal1.n18 = 6;
    bool nLocal6 = (pLocal3->aAF[0] & ((int*)gdwBitMasks)[5]) != 0;
    bool nLocal7 = nArg6 || pLocal3->aAF[1] & ((int*)gdwBitMasks)[4];
    Object_1406CB070_6 tLocal8;
    sub_0000000140421F20(nLocal2, &tLocal8, (unsigned long long)(unsigned int)sub_000000014060A3B0(&tLocal8));
    tLocal1.p20 = sub_000000014378F020(&tLocal8);
    tLocal1.n10 = pLocal3->nBF;
    unsigned char nLocal9 = pLocal3->nB6;
    tLocal1.n14 = pLocal3->nA2;
    *(Object_1406CB070_7*)(&tLocal1.n80) = *(Object_1406CB070_7*)pArg4;
    *(Object_1406CB070_7*)(&tLocal1.n70) = *(Object_1406CB070_7*)(&tLocal1.n80);
    Object_1406CB070_8 tLocal10;
    sub_00000001406CA8C0(&tLocal10, (Object_1406CA8C0_2*)(&tLocal1.n70), tLocal1.n14, nLocal9, tLocal1.n10, nLocal2, tLocal1.p20);
    if (sub_0000000140608580(&tLocal10, 0))
    {
        *(Object_1406CB070_1*)(&tLocal1.nC0) = *(Object_1406CB070_1*)(&tLocal1);
        sub_00000001406CA2A0(&tLocal1.nC0, 2, 2);
        tLocal1.p28 = pArg1;
        sub_000000014060BB40(tLocal1.p28, 0);
        pArg1->n10 = 0;
        pArg1->n14 = 0;
        sub_000000014060C040(&tLocal10);
        return pArg1;
    }
    unsigned char nLocal11 = pLocal3->nA2;
    tLocal1.n1C = pLocal3->nBF;
    unsigned char nLocal12 = (unsigned char)nLocal6;
    if (!D2SoundSampleInit(&tLocal10, &tLocal8, tLocal1.n18 & 2 ? true : false, nLocal12, tLocal1.n1C, nLocal11))
    {
        *(Object_1406CB070_1*)(&tLocal1.nD0) = *(Object_1406CB070_1*)(&tLocal1);
        sub_00000001406CA2A0(&tLocal1.nD0, 2, 4);
        tLocal1.p30 = pArg1;
        sub_000000014060BB40(tLocal1.p30, 0);
        pArg1->n10 = 0;
        pArg1->n14 = 0;
        sub_000000014060C040(&tLocal10);
        return pArg1;
    }
    int nLocal13 = 0;
    sub_00000001406CAE20(&tLocal10, (Object_1406CAE20*)pLocal3, nLocal2, &nLocal13, 0);
    sub_00000001415679B0(&tLocal10, (unsigned char)nLocal7);
    sub_0000000141567780(&tLocal10, pArg4->f00, pArg4->f04, pArg4->f08);
    if (!D2SoundSampleStart(&tLocal10))
    {
        *(Object_1406CB070_1*)(&tLocal1.nE0) = *(Object_1406CB070_1*)(&tLocal1);
        sub_00000001406CA2A0(&tLocal1.nE0, 2, 6);
        sub_00000001415663A0(&tLocal10);
        tLocal1.p38 = pArg1;
        sub_000000014060BB40(tLocal1.p38, 0);
        pArg1->n10 = 0;
        pArg1->n14 = 0;
        sub_000000014060C040(&tLocal10);
        return pArg1;
    }
    Object_1406CB070_11 tLocal14 = {};
    tLocal1.fF0 = pArg4->f00;
    tLocal1.fF4 = pArg4->f04;
    tLocal1.fF8 = pArg4->f08;
    *(Object_1406CB070_7*)(&tLocal1.p08->n04) = *(Object_1406CB070_7*)(&tLocal1.fF0);
    tLocal1.p08->f14 = sub_00000001406E6EE0(&tLocal14, *(unsigned char*)((char*)&nLocal13 + 0));
    tLocal1.p08->n00 = 1;
    sub_000000014060AA00((Registry_1409A3300*)(&tLocal1.p08->n18), &pLocal3->n02);
    sub_00000001406C7030((Registry_1409A3300*)(&tLocal1.p08->n38), &pLocal3->n32);
    sub_000000014060AA00((Registry_1409A3300*)(&tLocal1.p08->n68), &pLocal3->nD4);
    sub_00000001406E4370(&tLocal1.n50);
    sub_00000001406C7BE0(&tLocal1.n50, &tLocal10);
    tLocal1.n60 = nLocal2;
    tLocal1.n64 = nLocal13;
    sub_00000001406CAF70(&tLocal10, (float)pLocal3->n97 / 25.0f, 1, nLocal13);
    sub_00000001406E4300(pArg1, &tLocal1.n50);
    sub_00000001406E50E0(&tLocal1.n50);
    sub_000000014060C040(&tLocal10);
    return pArg1;
}
