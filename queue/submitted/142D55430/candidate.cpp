// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2Record141374A40Strc;
struct Object_1413AE770;
struct Object_142B86EA0;
struct Object_142B86F60_1;
struct Object_142C95B30;
struct Object_142D67CB0;
struct Object_142D6B880;
struct Object_142D6B8A0;
struct Object_142D6BA00;
struct Object_142EF6690;
struct Object_142EF6A60_1;
struct Object_142EF6F70;
struct Object_142EF6F70_1;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_142F66B40;
struct Object_14315C860;
struct Object_14379B630_2;
struct sub_0000000142B86A60_Object;
struct sub_0000000142E6F140_Object;
struct Object_142D55430;
struct Object_142D55430_1;
struct Object_142D55430_1;
struct Object_142D55430_3;
struct Object_142D55430_4;
struct Object_142D55430_5;
struct Object_142D55430_6;
struct Object_142D55430_7;
struct Object_142D55430_8;
struct Object_142D55430_9;
struct Object_142D55430_10;
struct Object_142D55430_1;
struct Object_142D55430_12;
struct Object_142D55430_1;
struct Object_142D55430_14;
struct Object_142D55430_15;
struct Object_142D55430_16;
struct Object_142D55430_17;
struct Object_142D55430_18;
struct Object_142D55430
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int _unk0x2C;
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[7];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[11];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[11];
    unsigned char n140;                 // 0x140
    unsigned char _unk0x141;
    unsigned short _unk0x142;
    int _unk0x144;
    void* _unk0x148[7];
    unsigned char n180;                 // 0x180
    unsigned char _unk0x181;
    unsigned short _unk0x182;
    int _unk0x184;
    void* _unk0x188[7];
    int n1C0;                           // 0x1C0
    int n1C4;                           // 0x1C4
    int n1C8;                           // 0x1C8
    int n1CC;                           // 0x1CC
    unsigned char n1D0;                 // 0x1D0
    unsigned char _unk0x1D1;
    unsigned short _unk0x1D2;
    int _unk0x1D4;
    void* _unk0x1D8[1];
};
struct Object_142D55430_1
{
    void* _unk0x00[8];
};
struct Object_142D55430_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_142D55430_4
{
    char _unk0x00[0x148];
    void* p148;                         // 0x148
    void* p150;                         // 0x150
};
struct Object_142D55430_5
{
    long long _unk0x00[58];
};
struct Object_142D55430_6
{
    long long _unk0x00[58];
};
struct Object_142D55430_7
{
    char _unk0x00[0x140];
    int n140;                           // 0x140
    float f144;                         // 0x144
};
struct Object_142D55430_8
{
    int n00;                            // 0x00
};
struct Object_142D55430_9
{
    long long _unk0x00[36];
};
struct Object_142D55430_10
{
    void* _unk0x00[36];
};
struct Object_142D55430_12
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    float f100;                         // 0x100
};
struct Object_142D55430_14
{
    void* p00;                          // 0x00
};
struct Object_142D55430_15
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142D55430_16
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_142D55430_17
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_142D55430_18
{
    void* p00;                          // 0x00
};

extern unsigned char g_00000001479CE828;   // 0x00000001479CE828
extern char g_00000001479CF0B0[];   // 0x00000001479CF0B0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
int sub_00000001413A2C50(int, int);   // 0x00000001413A2C50
bool sub_00000001413AE770(Object_1413AE770*);   // 0x00000001413AE770
void* sub_00000001413D6F40(void*);   // 0x00000001413D6F40
void* sub_00000001413E3DD0(void*);   // 0x00000001413E3DD0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
long long sub_0000000142AA6430(char*);   // 0x0000000142AA6430
long long sub_0000000142AA64E0(char*);   // 0x0000000142AA64E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
int sub_0000000142B86A60(sub_0000000142B86A60_Object*, void*);   // 0x0000000142B86A60
void sub_0000000142B86EA0(Object_142B86EA0*, void*, unsigned int);   // 0x0000000142B86EA0
void sub_0000000142B86F60(void*, Object_142B86F60_1*, int);   // 0x0000000142B86F60
void* sub_0000000142C95B30(Object_142C95B30*);   // 0x0000000142C95B30
int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
void* sub_0000000142D64C60(void*, int);   // 0x0000000142D64C60
void* sub_0000000142D64CB0(void*, int);   // 0x0000000142D64CB0
void sub_0000000142D66370(void*, void*, unsigned char);   // 0x0000000142D66370
void* sub_0000000142D67CB0(Object_142D67CB0*);   // 0x0000000142D67CB0
bool sub_0000000142D68910(void*, void*);   // 0x0000000142D68910
void* sub_0000000142D68D20(void*, void*);   // 0x0000000142D68D20
void* sub_0000000142D69180(void*);   // 0x0000000142D69180
void sub_0000000142D69220(void*);   // 0x0000000142D69220
void* sub_0000000142D6B660(void*);   // 0x0000000142D6B660
int sub_0000000142D6B880(Object_142D6B880*);   // 0x0000000142D6B880
bool sub_0000000142D6B8A0(Object_142D6B8A0*);   // 0x0000000142D6B8A0
void* sub_0000000142D6B8C0(void*);   // 0x0000000142D6B8C0
void* sub_0000000142D6B9A0(void*, void*);   // 0x0000000142D6B9A0
// iblis: differs the caller takes 8 bytes
void* sub_0000000142D6B9E0(void*);   // 0x0000000142D6B9E0
int sub_0000000142D6BA00(Object_142D6BA00*);   // 0x0000000142D6BA00
void sub_0000000142D6F690(void*, void*);   // 0x0000000142D6F690
void* sub_0000000142D6FA90(void*);   // 0x0000000142D6FA90
void sub_0000000142D70250(void*, void*);   // 0x0000000142D70250
void* sub_0000000142D70670(void*);   // 0x0000000142D70670
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void sub_0000000142EF6A60(Object_142EF6A60_1*, void*, int, int, unsigned char);   // 0x0000000142EF6A60
void sub_0000000142EF6F70(Object_142EF6F70_1*, Object_142EF6F70*);   // 0x0000000142EF6F70
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void* sub_000000014301F730(void*);   // 0x000000014301F730
void sub_000000014315C860(Object_14315C860*, void**, void*, int, void*, void*, void*, unsigned char);   // 0x000000014315C860
void* bcInverse44(Object_14379B630_2*, void*);   // 0x000000014379B630

namespace TerrainSystem {
// 0x0000000142D55430
void Render_142D55430(Object_142D55430_3* pArg1, Object_142D55430_4* pArg2, void* pArg3, void* pArg4)
{
    Object_142D55430 tLocal1;
    tracy::ZoneScoped(&tLocal1.n30, g_00000001479CF0B0, 1);
    Object_142D55430_1 tLocal2;
    tLocal2 = *(Object_142D55430_1*)sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)pArg4);
    void* pLocal3 = pArg1->p00;
    sub_0000000142EF4E30(pLocal3, -1, "Terrain");
    void* pLocal4 = sub_0000000142EF8B50();
    void* pLocal5 = pArg1->p00;
    sub_0000000142EF9590(pLocal4, pLocal5, (void*)"Terrain", 0, 0);
    void* pLocal6 = pArg1->p10;
    void* pLocal7 = sub_0000000142B78350();
    void* pLocal8 = pArg1->p00;
    sub_0000000142B86EA0((Object_142B86EA0*)pLocal7, pLocal8, 0);
    void* pLocal9 = pArg1->p00;
    sub_0000000142EF6690((Object_142EF6690*)pLocal9, 16, pArg2->p148);
    void* pLocal10 = pArg1->p00;
    sub_0000000142EF6690((Object_142EF6690*)pLocal10, 17, pArg2->p150);
    void* pLocal11 = sub_0000000142B78350();
    void* pLocal12 = pArg1->p00;
    sub_0000000142B86A60((sub_0000000142B86A60_Object*)pLocal11, pLocal12);
    sub_0000000142F002A0((Object_142F002A0*)pLocal6, (Object_142F002A0_3*)(&tLocal1), 464, 256, 0);
    Object_142D55430_7* pLocal13 = (Object_142D55430_7*)tLocal1.p08;
    Object_142D55430_6 tLocal14 = {};
    *(Object_142D55430_5*)pLocal13 = *(Object_142D55430_5*)sub_0000000142C95B30((Object_142C95B30*)(&tLocal14));
    pLocal13->n140 = sub_0000000142CAAB00(sub_00000001413A2C50(sub_00000001413A2C50(1, 2), 16));
    pLocal13->f144 = 1.0f;
    void* pLocal15 = pArg1->p00;
    sub_0000000142EF66F0(pLocal15, 20, tLocal1.p00, tLocal1.n10, 464);
    void* pLocal16 = sub_0000000142B78350();
    sub_0000000142B86F60(pLocal16, (Object_142B86F60_1*)pArg1, 1);
    void* pLocal17 = sub_00000001416F73F0(EntitySystem::GetInstance());
    sub_0000000142D66370(pLocal17, &tLocal1.n40, g_00000001479CE828);
    void* pLocal18 = &tLocal1.n40;
    sub_0000000142D6F690(pLocal18, &tLocal1.n80);
    sub_0000000142D70250(pLocal18, &tLocal1.nE0);
    for (; sub_0000000142D68910(&tLocal1.n80, &tLocal1.nE0); sub_0000000142D69220(&tLocal1.n80))
    {
        int nLocal19 = ((Object_142D55430_8*)sub_0000000142D69180(&tLocal1.n80))->n00;
        void* pLocal20 = sub_0000000142D64CB0(&tLocal1.n40, nLocal19);
        sub_0000000142F002A0((Object_142F002A0*)pLocal6, (Object_142F002A0_3*)(&tLocal1.p18), 288, 256, 0);
        Object_142D55430_12* pLocal21 = (Object_142D55430_12*)tLocal1.p20;
        Object_142D55430_10 tLocal22 = {};
        *(Object_142D55430_9*)pLocal21 = *(Object_142D55430_9*)sub_0000000142D67CB0((Object_142D67CB0*)(&tLocal22));
        *(Object_142D55430_1*)pLocal21 = *(Object_142D55430_1*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal20);
        Object_142D55430_1 tLocal23;
        tLocal23 = *(Object_142D55430_1*)bcInverse44((Object_14379B630_2*)(&tLocal1.n140), sub_00000001406E8540((D2Record141374A40Strc*)pLocal20));
        *(Object_142D55430_1*)(&pLocal21->n40) = tLocal23;
        Object_142D55430_1 tLocal24;
        tLocal24 = *(Object_142D55430_1*)sub_0000000141027E40(&tLocal1.n180, &tLocal2, sub_00000001406E8540((D2Record141374A40Strc*)pLocal20));
        *(Object_142D55430_1*)(&pLocal21->n80) = tLocal24;
        *(Object_142D55430_1*)(&pLocal21->nC0) = *(Object_142D55430_1*)sub_0000000142D6B9E0(pLocal20);
        pLocal21->f100 = 1.0f;
        void* pLocal25 = pArg1->p00;
        sub_0000000142EF66F0(pLocal25, 0, tLocal1.p18, tLocal1.n28, 288);
        void* pLocal26 = ((Object_142D55430_14*)sub_0000000142D64C60(&tLocal1.n40, nLocal19))->p00;
        void* pLocal27 = sub_0000000142F66B40((Object_142F66B40*)pLocal26);
        Object_142D55430_15* pLocal28 = (Object_142D55430_15*)sub_00000001413D6F40(pLocal27);
        void* pLocal29 = sub_00000001413E3DD0(pLocal27);
        for (; pLocal28 != pLocal29; pLocal28 = (Object_142D55430_15*)(&pLocal28->n08))
        {
            void* pLocal30 = pLocal28->p00;
            void* pLocal31 = sub_000000014301F730(pLocal30);
#line 1627 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp"
            D2_ASSERT_TEXT(sub_00000001413AE770((Object_1413AE770*)pLocal31), "mesh->IsRigid()");
            void* pLocal32 = pArg1->p00;
            unsigned char nLocal33 = (unsigned char)sub_0000000142D6B8A0((Object_142D6B8A0*)pLocal31);
            int nLocal34 = sub_0000000142D6B880((Object_142D6B880*)pLocal31);
            void* pLocal35 = (void*)sub_0000000142AA6430((char*)pLocal31);
            sub_0000000142EF6A60((Object_142EF6A60_1*)pLocal32, pLocal35, 0, nLocal34, nLocal33);
            void* pLocal36 = sub_0000000142D6B660(pLocal31);
            Object_142D55430_16* pLocal37 = (Object_142D55430_16*)sub_0000000142D6FA90(pLocal36);
            void* pLocal38 = sub_0000000142D70670(pLocal36);
            for (; pLocal37 != pLocal38; pLocal37 = (Object_142D55430_16*)(&pLocal37->n0C))
            {
                Object_142D55430_17* pLocal39 = (Object_142D55430_17*)pLocal37;
                void* pLocal40 = sub_0000000142D6B8C0(pLocal31);
                void* pLocal41 = (void*)(unsigned long long)pLocal39->n00;
                void* pLocal42 = ((Object_142D55430_18*)sub_0000000142D68D20(pLocal40, pLocal41))->p00;
                void* pLocal43 = sub_0000000142D6B9A0(pLocal42, pArg3);
                if (pLocal43)
                {
                    int nLocal44 = 0;
                    int nLocal45 = sub_0000000142D6BA00((Object_142D6BA00*)pLocal31);
                    void* pLocal46 = (void*)sub_0000000142AA64E0((char*)pLocal31);
                    sub_000000014315C860((Object_14315C860*)pLocal43, (void**)pArg1, pLocal6, 1, &pLocal46, &nLocal44, &nLocal45, 0);
                    tLocal1.n1C0 = pLocal39->n04 * 3;
                    tLocal1.n1C4 = 1;
                    tLocal1.n1C8 = pLocal39->n08 * 3;
                    tLocal1.n1CC = 0;
                    __stosb((unsigned char*)(&tLocal1.n1D0), 0, 4);
                    void* pLocal47 = pArg1->p00;
                    sub_0000000142EF6F70((Object_142EF6F70_1*)pLocal47, (Object_142EF6F70*)(&tLocal1.n1C0));
                }
            }
        }
    }
    void* pLocal48 = sub_0000000142EF8B50();
    void* pLocal49 = pArg1->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal48, (Object_142EF9930*)pLocal49);
    sub_0000000142EF4D80(pArg1->p00);
    sub_000000014033AAB0(&tLocal1.n30);
}
}
