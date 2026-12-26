#include "intrin.h"
#include <xmmintrin.h>

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2Record141374A40Strc;
struct Object_140343FA0;
struct Object_140343FA0_1;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_140680A10;
struct Object_1410CA130;
struct Object_141133560;
struct Object_14294F280_5;
struct Object_142995050;
struct Object_142B14DB0;
struct Object_142F689E0;
struct Object_143073110;
struct Object_142B06C60;
struct Object_142B06C60_1;
struct Object_142B06C60_2;
struct Object_142B06C60_3;
struct Object_142B06C60_4;
struct Object_142B06C60_5;
struct Object_142B06C60_6;
struct Object_142B06C60_7;
struct Object_142B06C60_8;
struct Object_142B06C60_9;
struct Object_142B06C60_10;
struct Object_142B06C60_11;
struct Object_142B06C60_12;
struct Object_142B06C60_13;
struct Object_142B06C60_14;
struct Object_142B06C60_15;
struct Object_142B06C60_16;
struct Object_142B06C60_17;
struct Object_142B06C60_18;
struct Object_142B06C60_19;
struct Object_142B06C60_20;
struct Object_142B06C60_21;
struct Object_142B06C60_22;
struct Object_142B06C60_23;
struct Object_142B06C60_24;
struct Object_142B06C60_25;
struct Object_142B06C60_26;
struct Object_142B06C60_27;
struct Object_142B06C60_28;
struct Object_142B06C60_29;
struct Object_142B06C60_28;
struct Object_142B06C60
{
};
struct Object_142B06C60_1
{
    void* _unk0x00[3];
};
struct Object_142B06C60_2
{
    unsigned char n00;                  // 0x00
};
struct Object_142B06C60_3
{
    Object_142B06C60_3() = default;
    Object_142B06C60_3(int, int, int);
    void* _unk0x00[2];
};
struct Object_142B06C60_4
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_142B06C60_5
{
    void* p00;                          // 0x00
};
struct Object_142B06C60_6
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_142B06C60_7
{
    int n00;                            // 0x00
};
struct Object_142B06C60_8
{
    void* p00;                          // 0x00
};
struct Object_142B06C60_9
{
    unsigned char n00;                  // 0x00
};
struct Object_142B06C60_10
{
    void* p00;                          // 0x00
};
struct Object_142B06C60_11
{
    void* p00;                          // 0x00
};
struct Object_142B06C60_12
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142B06C60_13
{
    void* _unk0x00[2];
};
struct Object_142B06C60_14
{
    void* _unk0x00[2];
};
struct Object_142B06C60_15
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_142B06C60_16
{
    int n00;                            // 0x00
};
struct Object_142B06C60_17
{
    int n00;                            // 0x00
};
struct Object_142B06C60_18
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_142B06C60_19
{
    int n00;                            // 0x00
};
struct Object_142B06C60_20
{
    void* p00;                          // 0x00
};
struct Object_142B06C60_21
{
    unsigned char n00;                  // 0x00
};
struct Object_142B06C60_22
{
    void* _unk0x00[2];
};
struct Object_142B06C60_23
{
    void* _unk0x00[2];
};
struct Object_142B06C60_24
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_142B06C60_25
{
    float f00;                          // 0x00
};
struct Object_142B06C60_26
{
    float f00;                          // 0x00
};
struct Object_142B06C60_27
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_142B06C60_28
{
    int _unk0x00[3];
};
struct Object_142B06C60_29
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern int g_0000000149A591EC;   // 0x0000000149A591EC
extern int g_0000000149A591F0;   // 0x0000000149A591F0
extern char g_0000000149A59720[];   // 0x0000000149A59720
extern float g_0000000149A597CC;   // 0x0000000149A597CC
extern int g_000000014ADD2A18;   // 0x000000014ADD2A18
extern unsigned char g_000000014AFC1E78;   // 0x000000014AFC1E78
extern char g_000000014AFC1E79[];   // 0x000000014AFC1E79
extern unsigned char g_000000014AFC3349;   // 0x000000014AFC3349
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140343FA0(Object_140343FA0*, Object_140343FA0_1*);   // 0x0000000140343FA0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* Format(void*, void*, ...);   // 0x00000001404109E0
Object_142B06C60_28 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* Object_140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679750(void*);   // 0x0000000140679750
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689AD0(void*);   // 0x0000000140689AD0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AE50(void*);   // 0x000000014068AE50
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
unsigned char const& sub_0000000140C4F780(unsigned char const&, unsigned char const&);   // 0x0000000140C4F780
void* sub_000000014105E810(void*, int);   // 0x000000014105E810
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_000000014106F540(void*);   // 0x000000014106F540
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
void* sub_000000014122C020(void*, void*);   // 0x000000014122C020
void* sub_000000014128CB90(void*, int);   // 0x000000014128CB90
void sub_00000001412BDEF0(void*);   // 0x00000001412BDEF0
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
void sub_00000001414BDBC0(void*, void*, unsigned char);   // 0x00000001414BDBC0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000141775040(void*, int);   // 0x0000000141775040
int sub_00000001419A2920(void*, void*, ...);   // 0x00000001419A2920
float Text(void*, ...);   // 0x000000014294E2D0
bool Button(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
void* sub_000000014298EBD0();   // 0x000000014298EBD0
namespace ImGui { 
bool Begin(char const*, bool*, int);   // 0x0000000142991060
}
float sub_0000000142994F20();   // 0x0000000142994F20
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142995E90(int, float);   // 0x0000000142995E90
void sub_0000000142996030(int);   // 0x0000000142996030
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_0000000142996A50();   // 0x0000000142996A50
void sub_0000000142996C10();   // 0x0000000142996C10
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
bool sub_0000000142999650(int);   // 0x0000000142999650
void* sub_0000000142999D00(void*);   // 0x0000000142999D00
void sub_00000001429A54E0(int, unsigned char);   // 0x00000001429A54E0
void sub_00000001429A5570();   // 0x00000001429A5570
void sub_0000000142B0CD00();   // 0x0000000142B0CD00
void sub_0000000142B12A20(void*, void*);   // 0x0000000142B12A20
void sub_0000000142B12A60(void*, void*);   // 0x0000000142B12A60
void sub_0000000142B12AF0(void*, Object_142B06C60_3);   // 0x0000000142B12AF0
// iblis: differs a struct is passed by value
void* sub_0000000142B12C00(void*);   // 0x0000000142B12C00
void* sub_0000000142B12C40(void*);   // 0x0000000142B12C40
void* sub_0000000142B12C70(void*);   // 0x0000000142B12C70
void* sub_0000000142B12CB0(void*, int);   // 0x0000000142B12CB0
void* sub_0000000142B12E20(void*, void*, void*, unsigned char);   // 0x0000000142B12E20
Object_142B06C60_3 sub_0000000142B13140(void*, void*);   // 0x0000000142B13140
// iblis: differs it hands back a struct
void sub_0000000142B13A20(void*);   // 0x0000000142B13A20
void* sub_0000000142B14DB0(Object_142B14DB0*);   // 0x0000000142B14DB0
void* sub_0000000142B15770(void*);   // 0x0000000142B15770
void* sub_0000000142B15C40(void*);   // 0x0000000142B15C40
void sub_0000000142B16500(void*, void*);   // 0x0000000142B16500
void* sub_0000000142B165C0(void*);   // 0x0000000142B165C0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142F689E0(Object_142F689E0*);   // 0x0000000142F689E0
bool sub_0000000143073110(Object_143073110*, int);   // 0x0000000143073110

// 0x0000000142B06C60
void sub_0000000142B06C60()
{
    if (!*(unsigned char*)g_000000014AFC1E79)
    {
        return;
    }
    Object_142B06C60 tLocal2 = {};
    unsigned short nLocal1;
    sub_0000000142B12A60(&nLocal1, &tLocal2);
    void* pLocal3;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 500.0f, 500.0f), 4);
    if (!ImGui::Begin("Unit Inspection Interface", (bool*)g_000000014AFC1E79, 0))
    {
        sub_0000000142B13A20(&nLocal1);
        return;
    }
    void* pLocal4 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal5;
    if (Button((void*)"Toggle Unit Boxes", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f)))
    {
        sub_0000000142B0CD00();
    }
    if (sub_0000000142959C00_CollapsingHeader("Debug Draw Settings", 0))
    {
        unsigned char nLocal6 = (unsigned char)(g_000000014ADD2A18 & 1);
        sub_000000014294F280((void*)"Players", (Object_14294F280_5*)(&nLocal6));
        unsigned char nLocal7 = g_000000014ADD2A18 & 2 ? true : false;
        sub_000000014294F280((void*)"Monsters", (Object_14294F280_5*)(&nLocal7));
        unsigned char nLocal8 = g_000000014ADD2A18 & 4 ? true : false;
        sub_000000014294F280((void*)"Objects", (Object_14294F280_5*)(&nLocal8));
        unsigned char nLocal9 = g_000000014ADD2A18 & 8 ? true : false;
        sub_000000014294F280((void*)"Missiles (Ctrl + Shift + M)", (Object_14294F280_5*)(&nLocal9));
        unsigned char nLocal10 = g_000000014ADD2A18 & 16 ? true : false;
        sub_000000014294F280((void*)"Items", (Object_14294F280_5*)(&nLocal10));
        unsigned char nLocal11 = g_000000014ADD2A18 & 32 ? true : false;
        sub_000000014294F280((void*)"Hide Units With No Missing Models", (Object_14294F280_5*)(&nLocal11));
        int nLocal12 = 0;
        if (nLocal6)
        {
            nLocal12 |= 1;
        }
        if (nLocal7)
        {
            nLocal12 |= 2;
        }
        if (nLocal8)
        {
            nLocal12 |= 4;
        }
        if (nLocal9)
        {
            nLocal12 |= 8;
        }
        if (nLocal10)
        {
            nLocal12 |= 16;
        }
        if (nLocal11)
        {
            nLocal12 |= 32;
        }
        g_000000014ADD2A18 = nLocal12;
    }
    g_0000000149A591F0 = sub_000000014066A710((void*)"");
    if (sub_0000000142959C00_CollapsingHeader("Loaded Units", 0))
    {
        sub_00000001429968F0(16.0f);
        sub_000000014294F280((void*)"Only Include Visible", (Object_14294F280_5*)(&g_000000014AFC3349));
        Object_142B06C60_1 tLocal13;
        sub_00000001412BDEF0(&tLocal13);
        Object_142B06C60_2 tLocal14 = {};
        void* pLocal15;
        sub_00000001414BDBC0(pLocal4, &pLocal15, tLocal14.n00);
        sub_0000000142B16500(&tLocal13, sub_0000000142B165C0(&pLocal15));
        sub_0000000142B12AF0(&pLocal15, sub_0000000142B13140(&tLocal13, &pLocal4));
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal16;
        if (Button((void*)"Reset Max Counts", sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 0.0f, 0.0f)))
        {
            void* pLocal17 = g_0000000149A59720;
            Object_142B06C60_4* pLocal18 = (Object_142B06C60_4*)sub_0000000142B15770(pLocal17);
            void* pLocal19 = sub_0000000142B15C40(pLocal17);
            for (; pLocal18 != pLocal19; pLocal18 = (Object_142B06C60_4*)(&pLocal18->n18))
            {
                void* pLocal20 = pLocal18;
                ((Object_142B06C60_5*)sub_0000000142B12C40(pLocal20))->p00 = 0;
            }
        }
        void* pLocal21 = g_0000000149A59720;
        Object_142B06C60_6* pLocal22 = (Object_142B06C60_6*)sub_0000000142B15770(pLocal21);
        void* pLocal23 = sub_0000000142B15C40(pLocal21);
        for (; pLocal22 != pLocal23; pLocal22 = (Object_142B06C60_6*)(&pLocal22->n18))
        {
            void* pLocal24 = pLocal22;
            int nLocal25 = ((Object_142B06C60_7*)sub_0000000142B12C70(pLocal24))->n00;
            void* pLocal26 = ((Object_142B06C60_8*)sub_0000000142B12C00(pLocal24))->p00;
            Object_142B06C60_10* pLocal27 = (Object_142B06C60_10*)sub_0000000142B12C40(pLocal24);
            Object_142B06C60_9 tLocal29 = {};
            unsigned char nLocal28 = tLocal29.n00;
            unsigned char nLocal30 = nLocal28;
            void* pLocal31 = sub_000000014068AE50(&tLocal13);
            void* pLocal32 = sub_0000000140689AD0(&tLocal13);
            void* pLocal33 = sub_0000000142B12E20(pLocal32, pLocal31, &nLocal25, nLocal30);
            unsigned char nLocal34 = tLocal29.n00;
            int nLocal35 = nLocal25 + 1;
            void* pLocal36 = sub_000000014068AE50(&tLocal13);
            void* pLocal37 = sub_0000000142B12E20(pLocal33, pLocal36, &nLocal35, nLocal34);
            void* pLocal38 = sub_000000014122C020(pLocal33, pLocal37);
            pLocal27->p00 = ((Object_142B06C60_11*)sub_0000000140343FA0((Object_140343FA0*)(&pLocal38), (Object_140343FA0_1*)pLocal27))->p00;
            char aLocal39[64];
            __stosb((unsigned char*)aLocal39, 0, 64);
            sub_00000001419A2920(aLocal39, (void*)"%s - %zu (Max: %zu)###%d", pLocal26, pLocal38, pLocal27->p00, nLocal25 ^ 0x12345);
            if (sub_0000000142959C00_CollapsingHeader((char const*)aLocal39, 0))
            {
                Object_142B06C60_12* pLocal40 = (Object_142B06C60_12*)pLocal33;
                for (; pLocal40 != pLocal37; pLocal40 = (Object_142B06C60_12*)(&pLocal40->n10))
                {
                    Object_142B06C60_13 tLocal41;
                    Object_140675AB0(&tLocal41, pLocal40);
                    int nLocal42 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal41));
                    void* pLocal43 = sub_000000014067B010(&tLocal41);
                    Object_142B06C60_14 tLocal45;
                    void* pLocal44 = sub_000000014106F540(sub_000000014106B440(sub_00000001413ADA80(pLocal43, &tLocal45)));
                    ((SharedRef_141066C60*)(&tLocal45))->SharedRef_141066C60::~SharedRef_141066C60();
                    unsigned char nLocal46 = 0;
                    void* pLocal47 = sub_00000001406806C0(sub_000000014067B010(&tLocal41));
                    Object_142B06C60_15* pLocal48 = (Object_142B06C60_15*)sub_0000000140689B60(pLocal47);
                    void* pLocal49 = sub_000000014068AEE0(pLocal47);
                    for (; pLocal48 != pLocal49; pLocal48 = (Object_142B06C60_15*)(&pLocal48->n04))
                    {
                        Object_142B06C60_16* pLocal50 = (Object_142B06C60_16*)pLocal48;
                        Object_142B06C60_17* pLocal51 = (Object_142B06C60_17*)sub_0000000141775040(pLocal4, pLocal50->n00);
                        if (pLocal51)
                        {
                            void* pLocal52 = sub_0000000142B14DB0((Object_142B14DB0*)sub_0000000142B78350());
                            int nLocal53 = pLocal51->n00;
                            if (sub_0000000143073110((Object_143073110*)pLocal52, nLocal53))
                            {
                                nLocal46 = 1;
                                break;
                            }
                        }
                    }
                    unsigned char nLocal54 = 0;
                    void* pLocal55 = sub_00000001406806C0(sub_000000014067B010(&tLocal41));
                    Object_142B06C60_18* pLocal56 = (Object_142B06C60_18*)sub_0000000140689B60(pLocal55);
                    void* pLocal57 = sub_000000014068AEE0(pLocal55);
                    for (; pLocal56 != pLocal57; pLocal56 = (Object_142B06C60_18*)(&pLocal56->n04))
                    {
                        Object_142B06C60_19* pLocal58 = (Object_142B06C60_19*)pLocal56;
                        Object_142B06C60_20* pLocal59 = (Object_142B06C60_20*)sub_0000000140672C60(pLocal4, pLocal58->n00);
                        if (pLocal59 && pLocal59->p00)
                        {
                            unsigned char nLocal60 = (unsigned char)sub_0000000142F689E0((Object_142F689E0*)pLocal59->p00);
                            nLocal54 = ((Object_142B06C60_21*)&sub_0000000140C4F780(*(unsigned char const*)(&nLocal54), *(unsigned char const*)(&nLocal60)))->n00;
                        }
                    }
                    char aLocal61[160];
                    sub_0000000142B12A20(aLocal61, pLocal44);
                    char aLocal62[36];
                    InlineString16(aLocal62);
                    Format(aLocal62, (void*)"%s (entity: %d) (Model LOD: %u)", aLocal61, nLocal42, nLocal54);
                    if (nLocal42 == g_0000000149A591EC)
                    {
                        Object_142B06C60_22 tLocal63;
                        sub_00000001403D46C0((Object_1403D46C0*)(&tLocal63), 0.0f, 1.0f, 0.0f, 1.0f);
                        sub_0000000142995D60(0, &tLocal63);
                        Text((void*)"->");
                        sub_0000000142996790(0.0f, -1.0f);
                        if (sub_0000000142999650(0))
                        {
                            g_0000000149A591F0 = nLocal42;
                        }
                    }
                    else
                    {
                        if (nLocal46)
                        {
                            Object_142B06C60_23 tLocal64;
                            sub_00000001403D46C0((Object_1403D46C0*)(&tLocal64), 0.0f, 1.0f, 0.0f, 1.0f);
                            sub_0000000142995D60(0, &tLocal64);
                        }
                    }
                    Text((void*)"%s", c_str(aLocal62));
                    sub_0000000142996790(sub_0000000142994F20() - g_0000000149A597CC - 20.0f, -1.0f);
                    if (sub_0000000142999650(0))
                    {
                        g_0000000149A591F0 = nLocal42;
                    }
                    if (nLocal42 == g_0000000149A591EC || nLocal46)
                    {
                        sub_0000000142995E00(1);
                    }
                    sub_0000000142996A50();
                    sub_0000000142997410(c_str(aLocal62));
                    void* pLocal65;
                    if (Button((void*)"View", sub_00000001403D4670((Object_1403D4670*)(&pLocal65), 0.0f, 0.0f)))
                    {
                        g_0000000149A591EC = nLocal42;
                        g_000000014AFC1E78 = 1;
                    }
                    if (sub_0000000142999650(0))
                    {
                        g_0000000149A591F0 = nLocal42;
                    }
                    int nLocal66 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal41));
                    Object_142B06C60_24* pLocal67 = (Object_142B06C60_24*)sub_0000000142B12CB0(pLocal4, nLocal66);
                    if (pLocal67->n24 != 2)
                    {
                        sub_00000001429A54E0(4, 1);
                        sub_0000000142995E90(0, ((Object_142B06C60_25*)sub_000000014298EBD0())->f00 * 0.5f);
                    }
                    sub_0000000142996790(0.0f, -1.0f);
                    void* pLocal68;
                    if (Button((void*)"Unload", sub_00000001403D4670((Object_1403D4670*)(&pLocal68), 0.0f, 0.0f)))
                    {
                        pLocal67->n20 = 1;
                        g_0000000149A591EC = sub_000000014066A710((void*)"");
                    }
                    if (sub_0000000142999650(0))
                    {
                        g_0000000149A591F0 = nLocal42;
                    }
                    if (pLocal67->n24 != 2)
                    {
                        sub_00000001429A5570();
                        sub_0000000142996030(1);
                    }
                    sub_00000001429975D0();
                    sub_0000000142996C10();
                    void* pLocal69;
                    g_0000000149A597CC = ((Object_142B06C60_26*)sub_0000000142999D00(&pLocal69))->f00;
                    FreeBuffer(*(Buffer*)aLocal62);
                    ((SharedRef_140679190*)(&tLocal41))->SharedRef_140679190::~SharedRef_140679190();
                }
            }
        }
        sub_00000001429969A0(0.0f);
        sub_0000000140679750(&tLocal13);
    }
    if (sub_0000000141133560((Object_141133560*)pLocal4, g_0000000149A591F0))
    {
        void* pLocal70 = sub_000000014105E810(pLocal4, g_0000000149A591F0);
        Object_142B06C60_27* pLocal71 = (Object_142B06C60_27*)sub_000000014128CB90(pLocal4, g_0000000149A591F0);
        if (pLocal70 && pLocal71)
        {
            __m128 nLocal72 = pLocal71->n20;
            char aLocal73[36];
            *(Object_142B06C60_28*)aLocal73 = sub_000000014046D230(&nLocal72);
            __m128 nLocal74 = pLocal71->n30;
            *(Object_142B06C60_28*)(aLocal73 + 12) = sub_000000014046D230(&nLocal74);
            Object_142B06C60_29 tLocal75;
            tLocal75.f00 = 1.0f;
            tLocal75.f04 = 1.0f;
            tLocal75.f08 = 1.0f;
            *(Object_142B06C60_28*)(aLocal73 + 24) = *(Object_142B06C60_28*)(&tLocal75);
            void* pLocal77 = sub_0000000142B78350();
            void* pLocal78 = sub_00000001406E8540((D2Record141374A40Strc*)pLocal70);
            sub_00000001410CA130((Object_1410CA130*)pLocal77, pLocal78, aLocal73, 0);
        }
    }
    sub_0000000142B13A20(&nLocal1);
}
