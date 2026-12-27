// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Buffer;
struct Object_14038C1A0;
struct Object_1411235E0;
struct Object_14113B8C0;
struct Object_14113B8C0_1;
struct Object_1411AD9E0;
struct Object_1411ADB00;
struct Object_14149AA40;
struct Object_14149AA40_1;
struct Object_14149B380;
struct Object_1430019C0;
struct Object_143001A60;
struct UNIT;
struct Object_1414954D0;
struct Object_1414954D0_1;
struct Object_1414954D0_2;
struct Object_1414954D0_3;
struct Object_1414954D0_1;
struct Object_1414954D0_5;
struct Object_1414954D0_1;
struct Object_1414954D0_7;
struct Object_1414954D0_8;
struct Object_1414954D0_9;
struct Object_1414954D0_10;
struct Object_1414954D0_11;
struct Object_1414954D0_12;
struct Object_1414954D0_13;
struct Object_1414954D0_14;
struct Object_1414954D0_15;
struct Object_1414954D0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x5F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x5F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x2F];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x2F];
    __m128 n180;                        // 0x180
};
struct Object_1414954D0_1
{
    long long _unk0x00[8];
};
struct Object_1414954D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1414954D0_3
{
    void* _unk0x00[8];
};
struct Object_1414954D0_5
{
    void* _unk0x00[8];
};
struct Object_1414954D0_7
{
    long long _unk0x00[24];
};
struct Object_1414954D0_8
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1414954D0_9
{
    char _unk0x00[0x4250];
    unsigned char n4250;                // 0x4250
};
struct Object_1414954D0_10
{
    unsigned long long n00;             // 0x00
};
struct Object_1414954D0_11
{
    void* p00;                          // 0x00
};
struct Object_1414954D0_12
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_1414954D0_13
{
};
struct Object_1414954D0_14
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1414954D0_15
{
    long long _unk0x00[26];
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
extern char g_000000014AFCC160[];   // 0x000000014AFCC160
void sub_0000000140366EE0(Buffer&);   // 0x0000000140366EE0
// iblis: differs two functions of one name and one prototype are called here
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367200(void*, void*);   // 0x0000000140367200
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
long long sub_000000014038F990(char*);   // 0x000000014038F990
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
// iblis: differs the types here are placeholders, and the code is the same
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
bool sub_00000001404B5980(void*, void*);   // 0x00000001404B5980
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void* sub_00000001404B6650(void*, void*);   // 0x00000001404B6650
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void* sub_00000001404B7D20(void*);   // 0x00000001404B7D20
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
float bcGetX(void*);   // 0x00000001406EA8B0
// iblis: differs the types here are placeholders, and the code is the same
float bcGetZ(void*);   // 0x00000001406EA8E0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_00000001410A5710(void*, void*, UNIT*, unsigned char);   // 0x00000001410A5710
void* sub_00000001411235E0(void*, Object_1411235E0*);   // 0x00000001411235E0
void* sub_000000014113B8C0(Object_14113B8C0_1*, void*, Object_14113B8C0*);   // 0x000000014113B8C0
unsigned char sub_00000001411AD9E0(Object_1411AD9E0*, unsigned int, void*);   // 0x00000001411AD9E0
unsigned char sub_00000001411ADB00(Object_1411ADB00*, unsigned int, unsigned char*);   // 0x00000001411ADB00
void* sub_000000014128DD90(void*, int);   // 0x000000014128DD90
void* sub_0000000141384520(void*);   // 0x0000000141384520
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014149AA40(Object_14149AA40*, void*, Object_14149AA40_1*, int*, void*, void**, void**, int*);   // 0x000000014149AA40
void sub_000000014149AF60(void*);   // 0x000000014149AF60
void sub_000000014149B380(Object_14149B380*, void*);   // 0x000000014149B380
bool sub_000000014149CCF0(void*);   // 0x000000014149CCF0
bool sub_000000014149CD30(void*);   // 0x000000014149CD30
void* sub_000000014149CE00(void*);   // 0x000000014149CE00
void* sub_000000014149CF90(void*, void*);   // 0x000000014149CF90
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001417D0030(int);   // 0x00000001417D0030
int sub_00000001430019C0(Object_1430019C0*, void*);   // 0x00000001430019C0
void* sub_0000000143001A60(void*, Object_143001A60*, int);   // 0x0000000143001A60

extern Object_1414954D0_1 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414954D0
void sub_00000001414954D0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    unsigned char nLocal2 = 0;
    void* pLocal3 = sub_00000001406E6670(pArg1);
    sub_00000001411ADB00((Object_1411ADB00*)pLocal3, 1, &nLocal2);
    Object_1414954D0 tLocal4;
    sub_00000001405715E0(&tLocal4.nC0);
    void* pLocal5 = sub_00000001406E6670(pArg1);
    sub_00000001411AD9E0((Object_1411AD9E0*)pLocal5, 2, &tLocal4.nC0);
    int nLocal6;
    if (nLocal2)
    {
        *(Object_1414954D0_1*)(&tLocal4.n20) = g_000000014826EF50;
        nLocal6 = nArg2;
    }
    else
    {
        *(Object_1414954D0_1*)(&tLocal4.n20) = *(Object_1414954D0_1*)sub_00000001417D0030(nArg2);
        nLocal6 = sub_000000014066A710((void*)"");
        Object_1414954D0_2* pLocal7 = (Object_1414954D0_2*)sub_000000014105E7A0(pLocal1, nArg2);
        if (pLocal7)
        {
            void* pLocal8 = sub_0000000141384520(&pLocal7->n00);
            void* pLocal9 = c_str(&tLocal4.nC0);
            int nLocal10 = sub_00000001430019C0((Object_1430019C0*)pLocal8, pLocal9);
            if (nLocal10 != -1)
            {
                void* pLocal11 = sub_0000000141384520(&pLocal7->n00);
                sub_0000000143001A60(pLocal11, (Object_143001A60*)(&tLocal4.n150), nLocal10);
                __m128 nLocal12 = tLocal4.n180;
                tLocal4.f00 = bcGetX(&nLocal12);
                tLocal4.f04 = 0.0f;
                __m128 nLocal13 = tLocal4.n180;
                tLocal4.f08 = bcGetZ(&nLocal13);
                Object_1414954D0_3 tLocal14;
                Object_1414954D0_1 tLocal15;
                tLocal15 = *(Object_1414954D0_1*)sub_00000001411235E0(&tLocal14, (Object_1411235E0*)(&tLocal4));
                Object_1414954D0_5 tLocal16;
                Object_1414954D0_1 tLocal17;
                tLocal17 = *(Object_1414954D0_1*)sub_0000000141027E40(&tLocal16, &tLocal4.n20, &tLocal15);
                *(Object_1414954D0_1*)(&tLocal4.n20) = tLocal17;
            }
        }
    }
    Object_1414954D0_8* pLocal18 = (Object_1414954D0_8*)sub_000000014128DD90(pLocal1, nArg2);
    void* pLocal19 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    Object_1414954D0_7 tLocal20;
    sub_000000014052EE80(&tLocal20);
    unsigned char nLocal21 = 0;
    if (pLocal18 && pLocal19)
    {
        void* pLocal22 = pLocal18->p08;
        void* pLocal23 = (void*)sub_000000014038F990((char*)sub_000000014107FCD0());
        void* pLocal24;
        sub_00000001410A5710(pLocal23, &pLocal24, (UNIT*)pLocal22, 0);
        nLocal21 = StatsGetState_1409D1C80((UNIT*)pLocal22, 219) ? true : false;
        sub_00000001405715E0(&tLocal4.n60);
        void* pLocal25 = sub_00000001406E6670(pArg1);
        sub_00000001411AD9E0((Object_1411AD9E0*)pLocal25, 0, &tLocal4.n60);
        if (sub_00000001404B5980(&pLocal24, 0) && pLocal19 && !sub_000000014149CCF0(&((Object_1414954D0_9*)sub_00000001403888E0(&pLocal24))->n4250) && !sub_000000014149CD30(g_000000014AFCC160))
        {
            sub_000000014113B8C0((Object_14113B8C0_1*)pLocal19, &tLocal4.n10, (Object_14113B8C0*)pLocal22);
            if (sub_00000001404B6780(&tLocal4.n10))
            {
                Object_1414954D0_10* pLocal26 = (Object_1414954D0_10*)sub_00000001404B67A0(&tLocal4.n10);
                if ((void*)pLocal26->n00 < sub_00000001404B7D20(&((Object_1414954D0_9*)sub_00000001403888E0(&pLocal24))->n4250))
                {
                    void* pLocal27 = &((Object_1414954D0_9*)sub_00000001403888E0(&pLocal24))->n4250;
                    void* pLocal28 = ((Object_1414954D0_11*)sub_00000001404B67A0(&tLocal4.n10))->p00;
                    sub_000000014038C1A0(&tLocal4.n60, (Object_14038C1A0*)sub_0000000140583090(&tLocal4.n120, (void*)"_", &((Object_1414954D0_12*)sub_00000001404B6650(pLocal27, pLocal28))->n30));
                    FreeBuffer(*(Buffer*)(&tLocal4.n120));
                    Object_1414954D0_13 tLocal30 = {};
                    int nLocal29 = sub_0000000140367200(&tLocal30, c_str(&tLocal4.n60));
                    Object_1414954D0_14* pLocal31 = (Object_1414954D0_14*)sub_000000014149CF90(g_000000014AFCC160, &nLocal29);
                    if (pLocal31 != sub_000000014149CE00(g_000000014AFCC160))
                    {
                        sub_0000000140F67B60(&tLocal20, &pLocal31->n08);
                    }
                }
            }
            sub_00000001404B6510(&tLocal4.n10);
        }
        ((Array_140572060*)(&tLocal4.n60))->Array_140572060::~Array_140572060();
        sub_0000000140386E50(&pLocal24);
    }
    Object_1414954D0_15 tLocal32;
    sub_000000014149AA40((Object_14149AA40*)(&tLocal32), pArg1, (Object_14149AA40_1*)(&tLocal4.n20), &nLocal6, &tLocal4.nC0, &pLocal1, &pLocal19, &nArg2);
    if (!sub_00000001403975D0(&tLocal20))
    {
        sub_000000014149B380((Object_14149B380*)(&tLocal32), c_str(&tLocal20));
    }
    if (nLocal21)
    {
        sub_000000014149B380((Object_14149B380*)(&tLocal32), (void*)"data/hd/vfx/particles/character/common/FX_Chronicle_Footprint.particles");
    }
    sub_000000014149AF60(&tLocal32);
    sub_0000000140366EE0(*(Buffer*)(&tLocal20));
    ((Array_140572060*)(&tLocal4.nC0))->Array_140572060::~Array_140572060();
    sub_0000000141066AE0(pArg1);
}
