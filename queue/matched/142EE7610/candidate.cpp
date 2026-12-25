// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Buffer;
struct D2Record141374A40Strc;
struct Object_1403D46C0;
struct Object_14046D230_2;
struct Object_1410CA130;
struct Object_1414CBF60;
struct Object_142EE29C0;
struct Object_142EED1E0;
struct Object_142EED870;
struct Object_142EEDDD0;
struct Object_142EEDDF0;
struct Object_142EE7610;
struct Object_142EE7610_1;
struct Object_142EE7610_2;
struct Object_142EE7610_3;
struct Object_142EE7610_4;
struct Object_142EE7610_5;
struct Object_142EE7610_6;
struct Object_142EE7610_7;
struct Object_142EE7610_8;
struct Object_142EE7610_9;
struct Object_142EE7610_10;
struct Object_142EE7610_11;
struct Object_142EE7610_11;
struct Object_142EE7610_13;
struct Object_142EE7610
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[1];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[1];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[5];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[9];
    unsigned char nF0;                  // 0xF0
    unsigned char _unk0xF1;
    unsigned short _unk0xF2;
    int _unk0xF4;
    void* _unk0xF8[9];
    float f140;                         // 0x140
    float f144;                         // 0x144
    float f148;                         // 0x148
    int _unk0x14C;
    unsigned char n150;                 // 0x150
    unsigned char _unk0x151;
    unsigned short _unk0x152;
    int _unk0x154;
    void* _unk0x158[1];
    unsigned char n160;                 // 0x160
    unsigned char _unk0x161;
    unsigned short _unk0x162;
    int _unk0x164;
    void* _unk0x168[1];
    unsigned char n170;                 // 0x170
    unsigned char _unk0x171;
    unsigned short _unk0x172;
    int _unk0x174;
    void* _unk0x178[4];
    unsigned char n198;                 // 0x198
    unsigned char _unk0x199;
    unsigned short _unk0x19A;
    int _unk0x19C;
    int _unk0x1A0;
    unsigned char n1A4;                 // 0x1A4
    unsigned char _unk0x1A5;
    unsigned short _unk0x1A6;
    void* _unk0x1A8[1];
};
struct Object_142EE7610_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142EE7610_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_142EE7610_3
{
    unsigned char n00;                  // 0x00
};
struct Object_142EE7610_4
{
    int n00;                            // 0x00
};
struct Object_142EE7610_5
{
    void* p00;                          // 0x00
};
struct Object_142EE7610_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142EE7610_7
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142EE7610_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142EE7610_9
{
    void* p00;                          // 0x00
};
struct Object_142EE7610_10
{
    long long _unk0x00[5];
};
struct Object_142EE7610_11
{
    Object_142EE7610_11() = default; Object_142EE7610_11(int);
    int _unk0x00[3];
};
struct Object_142EE7610_13
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
void* sub_00000001414CBF60(Object_1414CBF60*);   // 0x00000001414CBF60
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
unsigned char sub_00000001429596E0(void*, int);   // 0x00000001429596E0
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void* sub_0000000142996170(int);   // 0x0000000142996170
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650
void* sub_0000000142AAECF0(void*);   // 0x0000000142AAECF0
void* sub_0000000142AB1980(void*);   // 0x0000000142AB1980
void* sub_0000000142B45180(void*);   // 0x0000000142B45180
void* sub_0000000142B56E10(void*);   // 0x0000000142B56E10
void* sub_0000000142B58090(void*);   // 0x0000000142B58090
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142D6B8C0(void*);   // 0x0000000142D6B8C0
void* sub_0000000142ED8B70(void*);   // 0x0000000142ED8B70
void* sub_0000000142EE29C0(Object_142EE29C0*, void*, int);   // 0x0000000142EE29C0
void* sub_0000000142EE2AB0(void*);   // 0x0000000142EE2AB0
void* sub_0000000142EE2B10(void*);   // 0x0000000142EE2B10
void* sub_0000000142EE2B50(void*);   // 0x0000000142EE2B50
void sub_0000000142EE3DD0(void*, void*, unsigned char);   // 0x0000000142EE3DD0
bool sub_0000000142EE61A0(void*, void*);   // 0x0000000142EE61A0
void* sub_0000000142EE6990(void*);   // 0x0000000142EE6990
void sub_0000000142EE6AF0(void*);   // 0x0000000142EE6AF0
int sub_0000000142EED160(void*);   // 0x0000000142EED160
int sub_0000000142EED1B0(void*);   // 0x0000000142EED1B0
void* sub_0000000142EED1E0(Object_142EED1E0*);   // 0x0000000142EED1E0
void* sub_0000000142EED870(Object_142EED870*);   // 0x0000000142EED870
void* sub_0000000142EEDDD0(Object_142EEDDD0*);   // 0x0000000142EEDDD0
bool sub_0000000142EEDDF0(Object_142EEDDF0*);   // 0x0000000142EEDDF0
void sub_0000000142EF14E0(void*, void*);   // 0x0000000142EF14E0
void* sub_0000000142EF1A20(void*);   // 0x0000000142EF1A20
void sub_0000000142EF2250(void*, void*);   // 0x0000000142EF2250
void* sub_0000000142EF2700(void*);   // 0x0000000142EF2700
void* sub_0000000143776590(char*, char);   // 0x0000000143776590

// 0x0000000142EE7610
void sub_0000000142EE7610(void* pArg1, void* pArg2, Object_142EE7610_1* pArg3)
{
    int nLocal1 = 0;
    if (sub_0000000142EED1B0(pArg2) < 2)
    {
        nLocal1 |= 32;
    }
    if (!sub_0000000142EED160(pArg2))
    {
        nLocal1 |= 256;
    }
    Object_142EE7610 tLocal2;
    if (sub_0000000142EEDDF0((Object_142EEDDF0*)pArg2))
    {
        sub_00000001403D46C0((Object_1403D46C0*)(&tLocal2.n18), 1.0f, 0.0f, 0.0f, 1.0f);
        sub_0000000142995D60(0, &tLocal2.n18);
    }
    else
    {
        sub_0000000142995D60(0, sub_0000000142996170(0));
    }
    void* pLocal3 = sub_0000000142EED1E0((Object_142EED1E0*)pArg2);
    Object_142EE7610_2* pLocal4 = (Object_142EE7610_2*)sub_0000000143776590((char*)pLocal3, 92);
    if (pLocal4)
    {
        pArg3->n00 = sub_00000001429596E0(&pLocal4->n01, nLocal1);
    }
    else
    {
        pArg3->n00 = sub_00000001429596E0(pLocal3, nLocal1);
    }
    if (sub_0000000142999650(0))
    {
        InlineString16(&tLocal2.n170);
        void* pLocal5 = sub_00000001416F7360(EntitySystem::GetInstance());
        Object_142EE7610_3 tLocal6 = {};
        sub_0000000142EE3DD0(pLocal5, &tLocal2.n70, tLocal6.n00);
        void* pLocal7 = &tLocal2.n70;
        sub_0000000142EF14E0(pLocal7, &tLocal2.nA0);
        sub_0000000142EF2250(pLocal7, &tLocal2.nF0);
        for (; sub_0000000142EE61A0(&tLocal2.nA0, &tLocal2.nF0); sub_0000000142EE6AF0(&tLocal2.nA0))
        {
            Object_142EE7610_4* pLocal8 = (Object_142EE7610_4*)sub_0000000142EE6990(&tLocal2.nA0);
            sub_0000000142EE29C0((Object_142EE29C0*)(&tLocal2.n70), &tLocal2, pLocal8->n00);
            Object_142EE7610_5* pLocal9 = (Object_142EE7610_5*)sub_0000000142EE2B50(sub_0000000142ED8B70(&tLocal2));
            Object_142EE7610_13* pLocal10 = (Object_142EE7610_13*)sub_0000000142EE2AB0(sub_0000000142ED8B70(&tLocal2));
            void* pLocal11 = sub_0000000142EE2B10(sub_0000000142ED8B70(&tLocal2));
            void* pLocal12 = sub_0000000141119BC0(pLocal9->p00);
            void* pLocal13 = sub_00000001414CBF60((Object_1414CBF60*)sub_000000014110FCC0(pLocal12));
            Object_142EE7610_6* pLocal14 = (Object_142EE7610_6*)sub_0000000142AAECF0(pLocal13);
            void* pLocal15 = sub_0000000142AB1980(pLocal13);
            for (; pLocal14 != pLocal15; pLocal14 = (Object_142EE7610_6*)(&pLocal14->n08))
            {
                void* pLocal16 = pLocal14->p00;
                void* pLocal17 = sub_0000000142D6B8C0(pLocal16);
                Object_142EE7610_7* pLocal18 = (Object_142EE7610_7*)sub_0000000142EF1A20(pLocal17);
                void* pLocal19 = sub_0000000142EF2700(pLocal17);
                for (; pLocal18 != pLocal19; pLocal18 = (Object_142EE7610_7*)(&pLocal18->n08))
                {
                    void* pLocal20 = pLocal18->p00;
                    void* pLocal21 = sub_0000000142EED870((Object_142EED870*)pLocal20);
                    Object_142EE7610_8* pLocal22 = (Object_142EE7610_8*)sub_0000000142B56E10(pLocal21);
                    void* pLocal23 = sub_0000000142B58090(pLocal21);
                    for (; pLocal22 != pLocal23; pLocal22 = (Object_142EE7610_8*)(&pLocal22->n08))
                    {
                        void* pLocal24 = pLocal22;
                        if (sub_000000014106B240(pLocal24))
                        {
                            void* pLocal25 = ((Object_142EE7610_9*)sub_0000000142EEDDD0((Object_142EEDDD0*)pArg2))->p00;
                            void* pLocal26 = sub_0000000142B45180(sub_000000014106B4B0(pLocal24));
                            if (sub_00000001403BD260(pLocal26, pLocal25))
                            {
                                Object_142EE7610_10 tLocal27;
                                sub_00000001403C2910(&tLocal2.n170, sub_000000014144B080(&tLocal27, sub_0000000141119B50(sub_000000014110FCC0(pLocal12)), (void*)"\n"));
                                FreeBuffer(*(Buffer*)(&tLocal27));
                                tLocal2.f140 = 1.0f;
                                tLocal2.f144 = 0.0f;
                                tLocal2.f148 = 0.200000003f;
                                Object_142EE7610_11 tLocal28;
                                tLocal28 = *(Object_142EE7610_11*)(&tLocal2.f140);
                                tLocal2.n30 = pLocal10->n00;
                                *(Object_142EE7610_11*)(&tLocal2.n150) = *(Object_142EE7610_11*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2.n50), &tLocal2.n30);
                                *(Object_142EE7610_11*)(&tLocal2.n198) = *(Object_142EE7610_11*)(&tLocal2.n150);
                                tLocal2.n40 = pLocal10->n10;
                                *(Object_142EE7610_11*)(&tLocal2.n160) = *(Object_142EE7610_11*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2.n60), &tLocal2.n40);
                                *(Object_142EE7610_11*)(&tLocal2.n1A4) = *(Object_142EE7610_11*)(&tLocal2.n160);
                                void* pLocal29 = sub_0000000142B78350();
                                void* pLocal30 = sub_00000001406E8540((D2Record141374A40Strc*)pLocal11);
                                sub_00000001410CA130((Object_1410CA130*)pLocal29, pLocal30, &tLocal2.n198, 0);
                            }
                        }
                    }
                }
            }
        }
        if (!sub_00000001403975D0(&tLocal2.n170))
        {
            sub_0000000142997730((void*)"%s", c_str(&tLocal2.n170));
        }
        FreeBuffer(*(Buffer*)(&tLocal2.n170));
    }
    sub_0000000142995E00(1);
}
