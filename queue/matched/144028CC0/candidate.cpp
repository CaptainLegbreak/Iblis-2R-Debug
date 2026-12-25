// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014141AB40(D2AssertSite*, const char*, ...);   // 0x000000014141AB40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014141AB40(&site, message); }() && (__debugbreak(), 0))))

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_144028CC0;
struct Object_144028CC0_1;
struct Object_144028CC0_2;
struct Object_144028CC0_3;
struct Object_144028CC0_4;
struct Object_144028CC0_5;
struct Object_144028CC0_6;
struct Object_144028CC0_7;
struct UISystem;
struct Unk_14156D0E0;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Base;
struct sub_000000014035B680_Base
{
    void* _unk0x00[17];
};
struct sub_000000014035B680_Arg : sub_000000014035B680_Base
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x88[0x8];
};
struct Object_144028CC0_7
{
    char _unk0x00[0x90];
};
struct Object_144028CC0_6
{
    char _unk0x00[0x90];
};
struct Object_144028CC0_5
{
    char _unk0x00[0x90];
};
struct Object_144028CC0_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_144028CC0_3
{
    char _unk0x00[0x90];
};
struct Object_144028CC0_2
{
    char _unk0x00[0x90];
};
struct Object_144028CC0_1
{
    char _unk0x00[0x90];
};
struct Object_144028CC0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Unk_14156D0E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x13F3];
    int n13FC;                              // 0x13FC
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
int sub_00000001403C2B70(void*, void*);   // 0x00000001403C2B70
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415E6740(void*, void*);   // 0x00000001415E6740
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_0000000144029630(Unk_14156D0E0*, int);   // 0x0000000144029630
void sub_0000000144029810(void*);   // 0x0000000144029810
void sub_0000000144029960(Unk_14156D0E0*);   // 0x0000000144029960
bool sub_0000000144029AE0(void*);   // 0x0000000144029AE0

// 0x0000000144028CC0
void sub_0000000144028CC0(Unk_14156D0E0* pArg1, Object_144028CC0* pArg2)
{
    Object_144028CC0* pLocal1 = pArg2;
    Object_144028CC0_1 tLocal2;
    Object_144028CC0_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal3, (void*)"CharacterCreate", (void*)15)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"Select", (void*)6))))
    {
        void* pLocal5;
        bool bLocal6 = (pLocal5 = &pArg1->n08, sub_00000001403C2B70(pLocal5, sub_0000000140F86460(pArg2))) != 0;
        if (bLocal6)
        {
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\HDCharacterSelectorWidget.cpp"
            D2_ASSERT_TEXT_MESSAGE(pArg1->n13FC != 1, "m_state != State::ToSelected", "Unexpected state transition, likely due to ignoring s_somebodyPlayingToSelected.");
            if (pArg1->n13FC == 2)
            {
                sub_0000000144029630(pArg1, 3);
                Object_140356B90 tLocal7;
                void* pLocal8 = sub_0000000140355A80(&tLocal7, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Unselect", (void*)8));
                void* pLocal9 = sub_000000014033DC20(&pArg1->n08);
                ((UISystem*)sub_0000000140390D80(pLocal8, pLocal9))->Broadcast();
                sub_0000000140356B90(&tLocal7);
            }
        }
    }
    else
    {
        Object_144028CC0* pLocal10 = pArg2;
        Object_144028CC0_3 tLocal11;
        if (sub_00000001403670A0(pLocal10, sub_000000014035B680(&tLocal11, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
        {
            Object_144028CC0_4* pLocal12 = (Object_144028CC0_4*)sub_0000000140699530(pArg2);
            void* pLocal13 = &pArg2->n88;
            Object_144028CC0_5 tLocal14;
            if (sub_00000001403670A0(pLocal13, sub_000000014035B680(&tLocal14, (void*)"ControllerActionBegin", (void*)21)))
            {
                if (pLocal12->n10 == 23 && pArg1->n13FC == 2)
                {
                    sub_000000014158F900();
                    sub_0000000144029630(pArg1, 3);
                    Object_140356B90 tLocal15;
                    void* pLocal16 = sub_0000000140355A80(&tLocal15, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Unselect", (void*)8));
                    void* pLocal17 = sub_000000014033DC20(&pArg1->n08);
                    ((UISystem*)sub_0000000140390D80(pLocal16, pLocal17))->Broadcast();
                    sub_0000000140356B90(&tLocal15);
                }
                else if (pLocal12->n10 == 0 && sub_00000001415E72F0((D2UIWidgetStrc*)pArg1) && sub_0000000144029AE0(pArg1))
                    sub_0000000144029810(pArg1);
            }
            else
            {
                void* pLocal18 = &pArg2->n88;
                Object_144028CC0_6 tLocal19;
                if (sub_00000001403670A0(pLocal18, sub_000000014035B680(&tLocal19, (void*)"LeftMouseButtonDown", (void*)19)) && sub_00000001415E72B0(pArg1))
                {
                    if (sub_0000000144029AE0(pArg1))
                        sub_0000000144029810(pArg1);
                    else if (pArg1->n13FC == 2)
                        sub_0000000144029960(pArg1);
                }
                else
                {
                    void* pLocal20 = &pArg2->n88;
                    Object_144028CC0_7 tLocal21;
                    if (sub_00000001403670A0(pLocal20, sub_000000014035B680(&tLocal21, (void*)"KeyDown", (void*)7)) && pLocal12->n10 == 27 && pArg1->n13FC == 2)
                    {
                        sub_0000000144029960(pArg1);
                        Object_140356B90 tLocal22;
                        void* pLocal23 = sub_0000000140355A80(&tLocal22, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Unselect", (void*)8));
                        void* pLocal24 = sub_000000014033DC20(&pArg1->n08);
                        ((UISystem*)sub_0000000140390D80(pLocal23, pLocal24))->Broadcast();
                        sub_0000000140356B90(&tLocal22);
                        sub_000000014158F900();
                    }
                }
            }
        }
    }
    sub_00000001415E6740(pArg1, pArg2);
}
