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
struct Object_1414A4CE0;
struct Object_1414A4CE0_1;
struct Object_1414A4CE0_2;
struct Object_1414A4CE0_3;
struct Object_1414A4CE0_4;
struct Object_1414A4CE0
{
    int n00;                            // 0x00
};
struct Object_1414A4CE0_1
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[2];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[2];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[1];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[1];
};
struct Object_1414A4CE0_2
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
    int n10;                            // 0x10
    int _unk0x14;
    void* _unk0x18[5];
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
struct Object_1414A4CE0_3
{
    void* _unk0x00[8];
};
struct Object_1414A4CE0_4
{
    void* _unk0x00[2];
};

struct SharedRef_140E89FC0
{
    ~SharedRef_140E89FC0();   // 0x00000001414C4120
    void* _unk0x00[1];
};
extern char g_0000000145F242D6[];   // 0x0000000145F242D6
extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
void sub_00000001414A8F10(void*, void*);   // 0x00000001414A8F10
void sub_00000001414ADD00(void*, void*);   // 0x00000001414ADD00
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
void sub_0000000141559E20(void*, void*, void*, void*);   // 0x0000000141559E20
void sub_0000000141A48950(void*);   // 0x0000000141A48950
void sub_0000000141A50430(void*, void*, void*);   // 0x0000000141A50430
void* sub_0000000141A68170(void*, void*, int, int, int);   // 0x0000000141A68170
void sub_0000000141A68210(void*);   // 0x0000000141A68210
bool sub_0000000141A68260(void*);   // 0x0000000141A68260
void sub_0000000141A68930(void*, void*, int);   // 0x0000000141A68930
void* sub_0000000141A68FB0();   // 0x0000000141A68FB0
bool sub_0000000141A69040(void*, void*, void*, void*);   // 0x0000000141A69040

// 0x00000001414A4CE0
void sub_00000001414A4CE0()
{
    int nLocal2;
    int nLocal1 = ((Object_1414A4CE0*)sub_00000001414C27F0(&nLocal2, 0))->n00;
    Object_1414A4CE0_1 tLocal4;
    void* pLocal3 = sub_00000001414C1F10(&tLocal4.n60);
    Object_1414A4CE0_2 tLocal5;
    sub_0000000141A68170(&tLocal5, pLocal3, nLocal1, 0, 0);
    void* pLocal6;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal6), (Object_1414C1DC0_1*)"vvRadialWorldPhysicsExplosion_SI");
    sub_00000001414C4660(&tLocal5, &pLocal6);
    ((SharedRef_140E89FC0*)(&pLocal6))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    int nLocal7;
    sub_00000001414C27F0(&nLocal7, 160);
    tLocal5.n08 = nLocal7;
    tLocal5.n10 = 1;
    int nLocal9;
    void* pLocal8 = sub_00000001414C2870(&nLocal9, 0);
    void* pLocal10;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal10), (Object_1414C1DC0_1*)"WorldPosition");
    int nLocal11;
    sub_00000001414AE730(&tLocal5.n40, (Object_1414AE730_2*)(&nLocal11), (Object_1414AE730*)sub_00000001414C2910((Object_1414C2910*)(&tLocal4.n18), &pLocal10, 11, 4, (Object_1414C2910_1*)pLocal8));
    sub_00000001414C4210(&tLocal4.n18);
    ((SharedRef_140E89FC0*)(&pLocal10))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    int nLocal13;
    void* pLocal12 = sub_00000001414C2870(&nLocal13, 0);
    void* pLocal14;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal14), (Object_1414C1DC0_1*)"Radius");
    int nLocal15;
    sub_00000001414AE730(&tLocal5.n40, (Object_1414AE730_2*)(&nLocal15), (Object_1414AE730*)sub_00000001414C2910((Object_1414C2910*)(&tLocal4.n30), &pLocal14, 9, 4, (Object_1414C2910_1*)pLocal12));
    sub_00000001414C4210(&tLocal4.n30);
    ((SharedRef_140E89FC0*)(&pLocal14))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    int nLocal17;
    void* pLocal16 = sub_00000001414C2870(&nLocal17, 0);
    void* pLocal18;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal18), (Object_1414C1DC0_1*)"Magnitude");
    int nLocal19;
    sub_00000001414AE730(&tLocal5.n40, (Object_1414AE730_2*)(&nLocal19), (Object_1414AE730*)sub_00000001414C2910((Object_1414C2910*)(&tLocal4.n48), &pLocal18, 9, 4, (Object_1414C2910_1*)pLocal16));
    sub_00000001414C4210(&tLocal4.n48);
    ((SharedRef_140E89FC0*)(&pLocal18))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    int nLocal20 = *(int*)g_0000000149D2C4C4;
    int nLocal21 = nLocal20;
    int nLocal23;
    void* pLocal22 = sub_00000001414C2870(&nLocal23, 0);
    void* pLocal24;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal24), (Object_1414C1DC0_1*)"WorldPosition");
    Object_1414A4CE0_3 tLocal26;
    int nLocal25;
    sub_00000001414AE930(&tLocal5.n50, (Object_1414AE930_2*)(&nLocal25), (Object_1414AE930*)sub_00000001414C2A50((Object_1414C2A50*)(&tLocal26), &pLocal24, 11, 4, (Object_1414C2A50_1*)pLocal22, nLocal21));
    sub_00000001414C4240(&tLocal26);
    ((SharedRef_140E89FC0*)(&pLocal24))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\popcorn_sim_interfaces\\radial_physics_explosion_node.h"
    D2_ASSERT_TEXT(sub_0000000141A68260(&tLocal5), "def.Valid()");
    void* simMapper = sub_0000000141A68FB0();
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\popcorn_sim_interfaces\\radial_physics_explosion_node.h"
    D2_ASSERT_TEXT(simMapper, "simMapper != nullptr");
    void* pLocal28;
    sub_00000001414C1E40((Object_1414C1E40*)(&pLocal28), (unsigned short*)L"vvRadialWorldPhysicsExplosion_SI");
    void* pLocal29;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal29), (Object_1414C1DC0_1*)"vfx/Library/vvTemplates/vvTemplates.pkfx");
    bool nLocal30 = !sub_0000000141A69040(simMapper, &pLocal29, &pLocal28, &tLocal5);
    ((SharedRef_140E89FC0*)(&pLocal29))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    sub_0000000141A48950(&pLocal28);
    if (nLocal30)
    {
        sub_0000000141A68210(&tLocal5);
        return;
    }
    void* pLocal31;
    sub_0000000141A68930(&tLocal5, &pLocal31, 0);
    sub_00000001414C27A0((Object_1414C27A0*)(&tLocal4));
    sub_00000001414ADD00(&tLocal4, (void*)sub_0000000141559E20);
    void* pLocal32 = sub_00000001414C1EC0((Object_1414C1EC0*)(&tLocal4.n70), &pLocal31);
    Object_1414A4CE0_4 tLocal33;
    sub_00000001414A8F10(&tLocal33, g_0000000145F242D6);
    sub_0000000141A50430(&tLocal33, pLocal32, &tLocal4);
    ((SharedRef_140E89FC0*)(&pLocal31))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    sub_0000000141A68210(&tLocal5);
}
