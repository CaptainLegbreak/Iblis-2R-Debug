// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431DA470;
struct PopcornBatchKey;
struct Object_1431DA470
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    void* p20;                              // 0x20
};
struct PopcornBatchKey
{
    void* Configure(void*, void*);   // 0x0000000143170670
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*, void*);
    char _unk0x08[0x1E4];
    float f1EC;                             // 0x1EC
    char _unk0x1F0[0x10];
    unsigned char n200;                     // 0x200
    unsigned char n201;                     // 0x201
    char _unk0x202[0x6];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    bool b210;                              // 0x210
    bool b211;                              // 0x211
    char _unk0x212[0x6];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    bool b220;                              // 0x220
};

extern unsigned char g_000000014B0795F4;   // 0x000000014B0795F4
void sub_00000001414C4120(void*);   // 0x00000001414C4120
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001414C4660(void*, void*);   // 0x00000001414C4660
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000143166FC0(void*);   // 0x0000000143166FC0
void* sub_00000001431670A0(void*);   // 0x00000001431670A0
void* sub_00000001431670C0(void*);   // 0x00000001431670C0
void* sub_0000000143167100(void*);   // 0x0000000143167100
void* sub_0000000143167120(void*);   // 0x0000000143167120
void* sub_0000000143167140(void*);   // 0x0000000143167140
void* sub_0000000143167180(void*);   // 0x0000000143167180
bool PopcornPropertyGetBool(void*, int);   // 0x000000014317B8D0
float sub_000000014317BA30(void*, int);   // 0x000000014317BA30
void* sub_0000000143180CD0(void*, void*, int);   // 0x0000000143180CD0
bool sub_00000001431C8EC0(void*, int, unsigned char);   // 0x00000001431C8EC0
void* sub_00000001431DCDB0(void*, unsigned char);   // 0x00000001431DCDB0

// 0x00000001431DA470
void sub_00000001431DA470(PopcornBatchKey* pArg1, Object_1431DA470* pArg2, void* pArg3)
{
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_stencil.cpp"
    D2_ASSERT_TEXT(pArg2->n10 == 0 || pArg2->n10 == 2, "renderer.m_RendererType == ERendererClass::Renderer_Billboard || renderer.m_RendererType == ERendererClass::Renderer_Mesh");
    pArg1->Configure(pArg2, pArg3);
    int nLocal1;
    int nLocal2 = *(int*)sub_00000001431670A0(&nLocal1);
    void* pLocal3 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal3, nLocal2))
    {
        sub_00000001431DCDB0(&pArg1->n200, 1);
        int nLocal4;
        int nLocal5 = *(int*)sub_00000001431670C0(&nLocal4);
        void* pLocal6 = pArg2->p20;
        void* pLocal7;
        sub_00000001414C4660(&pArg1->n208, sub_0000000143180CD0(&pLocal7, pLocal6, nLocal5));
        sub_00000001414C4120(&pLocal7);
        int nLocal8;
        int nLocal9 = *(int*)sub_0000000143167100(&nLocal8);
        void* pLocal10 = pArg2->p20;
        pArg1->b210 = PopcornPropertyGetBool(pLocal10, nLocal9);
        int nLocal11;
        int nLocal12 = *(int*)sub_0000000143167120(&nLocal11);
        void* pLocal13 = pArg2->p20;
        pArg1->b211 = sub_00000001431C8EC0(pLocal13, nLocal12, 1);
        int nLocal14;
        int nLocal15 = *(int*)sub_0000000143167140(&nLocal14);
        void* pLocal16 = pArg2->p20;
        void* pLocal17;
        sub_00000001414C4660(&pArg1->n218, sub_0000000143180CD0(&pLocal17, pLocal16, nLocal15));
        sub_00000001414C4120(&pLocal17);
        int nLocal18;
        int nLocal19 = *(int*)sub_0000000143167180(&nLocal18);
        void* pLocal20 = pArg2->p20;
        pArg1->b220 = sub_00000001431C8EC0(pLocal20, nLocal19, 0);
    }
    int nLocal21;
    int nLocal22 = *(int*)sub_0000000143166FC0(&nLocal21);
    void* pLocal23 = pArg2->p20;
    pArg1->f1EC = sub_000000014317BA30(pLocal23, nLocal22);
    switch (pArg2->n10)
    {
    case 0:
        pArg1->n201 = 0;
        break;
    case 2:
        pArg1->n201 = 1;
        pArg1->Slot7(pArg2, pArg3);
        break;
    default:
        do
        {
            if (!g_000000014B0795F4 && 0 != 1)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_stencil.cpp", (void*)"PopcornStencilBatchKey::Configure", 97, (void*)"false", (void*)"false", (void*)"false"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B0795F4 = 1;
                }
            }
        } while (0);
    }
    pArg1->Slot4();
}
