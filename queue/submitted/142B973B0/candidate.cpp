// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414AE730;
struct Object_1414AE730_2;
struct Object_1414AE930;
struct Object_1414AE930_2;
struct Object_1414C1DC0;
struct Object_1414C1DC0_1;
struct Object_1414C1E40;
struct Object_1414C1EC0;
struct Object_1414C27A0;
struct Object_1414C2910;
struct Object_1414C2910_1;
struct Object_1414C2A50;
struct Object_1414C2A50_1;
struct Object_142B973B0;
struct Object_142B973B0_1;
struct Object_142B973B0_2;
struct Object_142B973B0_3;
struct Object_142B973B0_4;
struct Object_142B973B0_5;
struct Object_142B973B0_6;
struct Object_142B973B0_7;
struct Object_142B973B0_8;
struct Object_142B973B0_9;
struct Object_142B973B0_10;
struct Object_142B973B0
{
    int n00;                            // 0x00
};
struct Object_142B973B0_1
{
    void* _unk0x00[2];
};
struct Object_142B973B0_2
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* _unk0x10[6];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[1];
};
struct Object_142B973B0_3
{
    void* _unk0x00[3];
};
struct Object_142B973B0_4
{
    void* _unk0x00[3];
};
struct Object_142B973B0_5
{
    void* _unk0x00[3];
};
struct Object_142B973B0_6
{
    void* _unk0x00[3];
};
struct alignas(8) Object_142B973B0_7
{
    void* _unk0x00[9];
};
struct Object_142B973B0_8
{
    void* _unk0x00[3];
};
struct Object_142B973B0_9
{
    void* _unk0x00[2];
};
struct Object_142B973B0_10
{
    void* _unk0x00[2];
};

struct SharedRef_140E89FC0
{
    ~SharedRef_140E89FC0();   // 0x00000001414C4120
    void* _unk0x00[1];
};
extern char g_00000001479788DA[];   // 0x00000001479788DA
extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
void sub_00000001414A8F10(void*, void*);   // 0x00000001414A8F10
void* sub_00000001414AE730(void*, Object_1414AE730_2*, Object_1414AE730*);   // 0x00000001414AE730
void* sub_00000001414AE930(void*, Object_1414AE930_2*, Object_1414AE930*);   // 0x00000001414AE930
void* sub_00000001414C1DC0(Object_1414C1DC0*, Object_1414C1DC0_1*);   // 0x00000001414C1DC0
void* sub_00000001414C1E40(Object_1414C1E40*, unsigned short*);   // 0x00000001414C1E40
void* sub_00000001414C1EC0(Object_1414C1EC0*, void*);   // 0x00000001414C1EC0
void* sub_00000001414C1F10(void*);   // 0x00000001414C1F10
void* sub_00000001414C27A0(Object_1414C27A0*);   // 0x00000001414C27A0
void* sub_00000001414C27F0(void*, int);   // 0x00000001414C27F0
void* sub_00000001414C2870(void*, int);   // 0x00000001414C2870
void* sub_00000001414C2910(Object_1414C2910*, void*, int, int, Object_1414C2910_1*);   // 0x00000001414C2910
void* sub_00000001414C2A50(Object_1414C2A50*, void*, int, int, Object_1414C2A50_1*, int);   // 0x00000001414C2A50
void sub_00000001414C4210(void*);   // 0x00000001414C4210
void sub_00000001414C4240(void*);   // 0x00000001414C4240
void* sub_00000001414C4660(void*, void*);   // 0x00000001414C4660
void sub_0000000141A48950(void*);   // 0x0000000141A48950
void sub_0000000141A50430(void*, void*, void*);   // 0x0000000141A50430
void* sub_0000000141A68170(void*, void*, int, int, int);   // 0x0000000141A68170
void sub_0000000141A68210(void*);   // 0x0000000141A68210
bool sub_0000000141A68260(void*);   // 0x0000000141A68260
void sub_0000000141A68930(void*, void*, int);   // 0x0000000141A68930
void* sub_0000000141A68FB0();   // 0x0000000141A68FB0
bool sub_0000000141A69040(void*, void*, void*, void*);   // 0x0000000141A69040
void sub_0000000142BD33D0(void*, void*);   // 0x0000000142BD33D0
void sub_0000000143156280(void*, void*, void*, void*, void*, void*);   // 0x0000000143156280
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142B973B0
void sub_0000000142B973B0()
{
    int nLocal2;
    int nLocal1 = ((Object_142B973B0*)sub_00000001414C27F0(&nLocal2, 0))->n00;
    Object_142B973B0_1 tLocal4;
    void* pLocal3 = sub_00000001414C1F10(&tLocal4);
    Object_142B973B0_2 tLocal5;
    sub_0000000141A68170(&tLocal5, pLocal3, nLocal1, 0, 0);
    void* pLocal6;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal6), (Object_1414C1DC0_1*)"vvUpdateTeleportLight_SI");
    sub_00000001414C4660(&tLocal5, &pLocal6);
    ((SharedRef_140E89FC0*)(&pLocal6))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    int nLocal7;
    sub_00000001414C27F0(&nLocal7, 160);
    tLocal5.n08 = nLocal7;
    tLocal5.n0C = 8;
    int nLocal9;
    void* pLocal8 = sub_00000001414C2870(&nLocal9, 0);
    void* pLocal10;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal10), (Object_1414C1DC0_1*)"UIDHandle");
    int nLocal11;
    Object_142B973B0_3 tLocal12;
    sub_00000001414AE730(&tLocal5.n40, (Object_1414AE730_2*)(&nLocal11), (Object_1414AE730*)sub_00000001414C2910((Object_1414C2910*)(&tLocal12), &pLocal10, 6, 4, (Object_1414C2910_1*)pLocal8));
    sub_00000001414C4210(&tLocal12);
    ((SharedRef_140E89FC0*)(&pLocal10))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    int nLocal14;
    void* pLocal13 = sub_00000001414C2870(&nLocal14, 0);
    void* pLocal15;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal15), (Object_1414C1DC0_1*)"IsDead");
    Object_142B973B0_4 tLocal17;
    int nLocal16;
    sub_00000001414AE730(&tLocal5.n40, (Object_1414AE730_2*)(&nLocal16), (Object_1414AE730*)sub_00000001414C2910((Object_1414C2910*)(&tLocal17), &pLocal15, 1, 4, (Object_1414C2910_1*)pLocal13));
    sub_00000001414C4210(&tLocal17);
    ((SharedRef_140E89FC0*)(&pLocal15))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    int nLocal19;
    void* pLocal18 = sub_00000001414C2870(&nLocal19, 0);
    void* pLocal20;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal20), (Object_1414C1DC0_1*)"HasOverlay");
    int nLocal21;
    Object_142B973B0_5 tLocal22;
    sub_00000001414AE730(&tLocal5.n40, (Object_1414AE730_2*)(&nLocal21), (Object_1414AE730*)sub_00000001414C2910((Object_1414C2910*)(&tLocal22), &pLocal20, 1, 4, (Object_1414C2910_1*)pLocal18));
    sub_00000001414C4210(&tLocal22);
    ((SharedRef_140E89FC0*)(&pLocal20))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    int nLocal24;
    void* pLocal23 = sub_00000001414C2870(&nLocal24, 0);
    void* pLocal25;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal25), (Object_1414C1DC0_1*)"TeleportPosition");
    int nLocal26;
    Object_142B973B0_6 tLocal27;
    sub_00000001414AE730(&tLocal5.n40, (Object_1414AE730_2*)(&nLocal26), (Object_1414AE730*)sub_00000001414C2910((Object_1414C2910*)(&tLocal27), &pLocal25, 11, 4, (Object_1414C2910_1*)pLocal23));
    sub_00000001414C4210(&tLocal27);
    ((SharedRef_140E89FC0*)(&pLocal25))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    int nLocal28 = *(int*)g_0000000149D2C4C4;
    int nLocal29 = nLocal28;
    int nLocal31;
    void* pLocal30 = sub_00000001414C2870(&nLocal31, 0);
    void* pLocal32;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal32), (Object_1414C1DC0_1*)"FinalPosition");
    int nLocal33;
    Object_142B973B0_7 tLocal34;
    sub_00000001414AE930(&tLocal5.n50, (Object_1414AE930_2*)(&nLocal33), (Object_1414AE930*)sub_00000001414C2A50((Object_1414C2A50*)(&tLocal34), &pLocal32, 11, 4, (Object_1414C2A50_1*)pLocal30, nLocal29));
    sub_00000001414C4240(&tLocal34);
    ((SharedRef_140E89FC0*)(&pLocal32))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_light_handle_node.h"
    D2_ASSERT_TEXT(sub_0000000141A68260(&tLocal5), "def.Valid()");
    void* simMapper = sub_0000000141A68FB0();
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_light_handle_node.h"
    D2_ASSERT_TEXT(simMapper, "simMapper != nullptr");
    void* pLocal36;
    sub_00000001414C1E40((Object_1414C1E40*)(&pLocal36), (unsigned short*)L"vvUpdateTeleportLight_SI");
    void* pLocal37;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal37), (Object_1414C1DC0_1*)"vfx/Library/vvTemplates/vvTemplates.pkfx");
    bool nLocal38 = !sub_0000000141A69040(simMapper, &pLocal37, &pLocal36, &tLocal5);
    ((SharedRef_140E89FC0*)(&pLocal37))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    sub_0000000141A48950(&pLocal36);
    if (nLocal38)
    {
        sub_0000000141A68210(&tLocal5);
        return;
    }
    void* pLocal39;
    sub_0000000141A68930(&tLocal5, &pLocal39, 0);
    Object_142B973B0_8 tLocal40;
    sub_00000001414C27A0((Object_1414C27A0*)(&tLocal40));
    sub_0000000142BD33D0(&tLocal40, (void*)sub_0000000143156280);
    Object_142B973B0_9 tLocal42;
    void* pLocal41 = sub_00000001414C1EC0((Object_1414C1EC0*)(&tLocal42), &pLocal39);
    Object_142B973B0_10 tLocal43;
    sub_00000001414A8F10(&tLocal43, g_00000001479788DA);
    sub_0000000141A50430(&tLocal43, pLocal41, &tLocal40);
    ((SharedRef_140E89FC0*)(&pLocal39))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    sub_0000000141A68210(&tLocal5);
}
