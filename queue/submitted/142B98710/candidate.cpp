// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414AE930;
struct Object_1414AE930_2;
struct Object_1414C1DC0;
struct Object_1414C1DC0_1;
struct Object_1414C1E40;
struct Object_1414C1EC0;
struct Object_1414C27A0;
struct Object_1414C2A50;
struct Object_1414C2A50_1;
struct Object_142B98710;
struct Object_142B98710_1;
struct Object_142B98710_2;
struct Object_142B98710_3;
struct Object_142B98710_4;
struct Object_142B98710_5;
struct Object_142B98710
{
    int n00;                            // 0x00
};
struct Object_142B98710_1
{
    void* _unk0x00[2];
};
struct Object_142B98710_2
{
    void* _unk0x00[4];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* _unk0x30[8];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[1];
};
struct Object_142B98710_3
{
    void* _unk0x00[8];
};
struct Object_142B98710_4
{
    void* _unk0x00[2];
};
struct Object_142B98710_5
{
    void* _unk0x00[2];
};

struct SharedRef_140E89FC0
{
    ~SharedRef_140E89FC0();   // 0x00000001414C4120
    void* _unk0x00[1];
};
extern char g_0000000147978BBF[];   // 0x0000000147978BBF
extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
void sub_00000001414A8F10(void*, void*);   // 0x00000001414A8F10
void* sub_00000001414AE930(void*, Object_1414AE930_2*, Object_1414AE930*);   // 0x00000001414AE930
void* sub_00000001414C1DC0(Object_1414C1DC0*, Object_1414C1DC0_1*);   // 0x00000001414C1DC0
void* sub_00000001414C1E40(Object_1414C1E40*, unsigned short*);   // 0x00000001414C1E40
void* sub_00000001414C1EC0(Object_1414C1EC0*, void*);   // 0x00000001414C1EC0
void* sub_00000001414C1F10(void*);   // 0x00000001414C1F10
void* sub_00000001414C27A0(Object_1414C27A0*);   // 0x00000001414C27A0
void* sub_00000001414C27F0(void*, int);   // 0x00000001414C27F0
void* sub_00000001414C2870(void*, int);   // 0x00000001414C2870
void* sub_00000001414C2A50(Object_1414C2A50*, void*, int, int, Object_1414C2A50_1*, int);   // 0x00000001414C2A50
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
void sub_0000000142BD3310(void*, void*);   // 0x0000000142BD3310
void SimInterfaceCallback_CreateAnimatedModelInstance(void*, void*);   // 0x000000014315A8C0

// 0x0000000142B98710
void sub_0000000142B98710()
{
    int nLocal2;
    int nLocal1 = ((Object_142B98710*)sub_00000001414C27F0(&nLocal2, 0))->n00;
    Object_142B98710_1 tLocal4;
    void* pLocal3 = sub_00000001414C1F10(&tLocal4);
    Object_142B98710_2 tLocal5;
    sub_0000000141A68170(&tLocal5.n20, pLocal3, nLocal1, 0, 0);
    void* pLocal6;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal6), (Object_1414C1DC0_1*)"vvCreateAnimatedModelInstance_SI");
    sub_00000001414C4660(&tLocal5.n20, &pLocal6);
    ((SharedRef_140E89FC0*)(&pLocal6))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    int nLocal7;
    sub_00000001414C27F0(&nLocal7, 160);
    tLocal5.n28 = nLocal7;
    tLocal5.n2C = 2;
    int nLocal8 = *(int*)g_0000000149D2C4C4;
    int nLocal9 = nLocal8;
    int nLocal11;
    void* pLocal10 = sub_00000001414C2870(&nLocal11, 0);
    void* pLocal12;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal12), (Object_1414C1DC0_1*)"AnimatedModelInstanceIds");
    Object_142B98710_3 tLocal14;
    int nLocal13;
    sub_00000001414AE930(&tLocal5.n70, (Object_1414AE930_2*)(&nLocal13), (Object_1414AE930*)sub_00000001414C2A50((Object_1414C2A50*)(&tLocal14), &pLocal12, 8, 4, (Object_1414C2A50_1*)pLocal10, nLocal9));
    sub_00000001414C4240(&tLocal14);
    ((SharedRef_140E89FC0*)(&pLocal12))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_animated_model_instance_node.h"
    D2_ASSERT_TEXT(sub_0000000141A68260(&tLocal5.n20), "def.Valid()");
    void* simMapper = sub_0000000141A68FB0();
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_sim_interfaces\\sim_animated_model_instance_node.h"
    D2_ASSERT_TEXT(simMapper, "simMapper != nullptr");
    void* pLocal16;
    sub_00000001414C1E40((Object_1414C1E40*)(&pLocal16), (unsigned short*)L"vvCreateAnimatedModelInstance_SI");
    void* pLocal17;
    sub_00000001414C1DC0((Object_1414C1DC0*)(&pLocal17), (Object_1414C1DC0_1*)"vfx/Library/vvTemplates/vvTemplates.pkfx");
    bool nLocal18 = !sub_0000000141A69040(simMapper, &pLocal17, &pLocal16, &tLocal5.n20);
    ((SharedRef_140E89FC0*)(&pLocal17))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    sub_0000000141A48950(&pLocal16);
    if (nLocal18)
    {
        sub_0000000141A68210(&tLocal5.n20);
        return;
    }
    void* pLocal19;
    sub_0000000141A68930(&tLocal5.n20, &pLocal19, 0);
    sub_00000001414C27A0((Object_1414C27A0*)(&tLocal5));
    sub_0000000142BD3310(&tLocal5, (void*)SimInterfaceCallback_CreateAnimatedModelInstance);
    Object_142B98710_4 tLocal21;
    void* pLocal20 = sub_00000001414C1EC0((Object_1414C1EC0*)(&tLocal21), &pLocal19);
    Object_142B98710_5 tLocal22;
    sub_00000001414A8F10(&tLocal22, g_0000000147978BBF);
    sub_0000000141A50430(&tLocal22, pLocal20, &tLocal5);
    ((SharedRef_140E89FC0*)(&pLocal19))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    sub_0000000141A68210(&tLocal5.n20);
}
