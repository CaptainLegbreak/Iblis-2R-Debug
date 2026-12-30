// Source/D2Client/Game/ControllerInputBindings.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 6 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/GamePrivate.h"
#include "D2Client/Types.h"


struct Object_14073C9C0;
struct Object_14073CC70;
struct Object_14073CC70_1;
struct Object_14073CCA0;
struct Object_14073CCA0_1;


struct Object_14073C9C0
{
    void sub_000000014073C9C0();   // 0x000000014073C9C0
    void* _unk0x00[1];
};
struct Object_14073CC70_1
{
    char _unk0x00[0x8];
};
struct Object_14073CC70
{
    char _unk0x00[0x40];
    Object_14073CC70_1 t40;                 // 0x40
    char _unk0x48[0x8];
    Object_14073CC70_1 t50;                 // 0x50
};
struct Object_14073CCA0
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
};
struct Object_14073CCA0_1
{
    void* p00;                          // 0x00
};


struct Object_14073C9C0_in3C9C0;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_14073C9C0_in3C9C0
{
    void sub_000000014073C9C0();
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x41];
    unsigned char m_controllerActionActive; // 0x4A
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

// 0x000000014073C9C0
void Object_14073C9C0_in3C9C0::sub_000000014073C9C0()
{
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerInputBindings.cpp"
    if (BC_VERIFY(m_controllerActionActive, "A controller action is ending without first beginning."))
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = ((void*(*)(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg))sub_0000000140355A80)(&tLocal1, sub_000000014035B680_Arg((void*)"InputMessage", (void*)12), sub_000000014035B680_Arg((void*)"ControllerActionEnd", (void*)19));
        UISystem::Broadcast(sub_00000001405B5AC0((D2WidgetMessageStrc*)pLocal2, &this->n08));
        sub_0000000140356B90(&tLocal1);
        this->m_controllerActionActive = 0;
        sub_00000001404D62B0(&this->n08, 0);
    }
}

// 0x000000014073CB90
void sub_000000014073CB90(Object_14073C870* pArg1, void* pArg2)
{
    sub_0000000140519BB0(pArg1, pArg2);
    if (pArg1->n48)
    {
        void* pLocal1 = sub_000000014037A6E0(pArg2, pArg1->p40);
        long long nLocal2 = (long long)sub_0000000140396220(pLocal1);
        void* pLocal3 = sub_000000014037A6E0(pArg2, (*(void **)&pArg1->n50));
        long long nLocal4 = (long long)sub_0000000140396220(pLocal3);
        if (!pArg1->n58 && nLocal2 >= 250 || pArg1->n58 && nLocal4 >= 100)
        {
            (*(void **)&pArg1->n50) = pArg2;
            pArg1->n58 = 1;
            sub_000000014073C870(pArg1);
        }
    }
}

// 0x000000014073CC70
void sub_000000014073CC70(Object_14073CC70* pArg1)
{
    sub_000000014073CB50(pArg1);
    pArg1->t50 = pArg1->t40;
}

// 0x000000014073CCA0
void sub_000000014073CCA0(Object_14073CCA0* pArg1)
{
    sub_000000014073CB70(pArg1);
    Object_14073CCA0_1 tLocal1 = {};
    pArg1->p50 = tLocal1.p00;
    pArg1->n58 = 0;
}

// 0x000000014073CCF0
void sub_000000014073CCF0(Object_14073C870* pArg1, void* pArg2)
{
    sub_0000000140519BB0(pArg1, pArg2);
    if (pArg1->n48)
    {
        void* pLocal1 = sub_000000014037A6E0(pArg2, pArg1->p40);
        long long nLocal2 = (long long)sub_0000000140396220(pLocal1);
        if (!pArg1->n21 && nLocal2 >= 400)
        {
            pArg1->n21 = 1;
            sub_000000014073C870(pArg1);
            if (sub_000000014158EA50())
            {
                sub_0000000140537030();
                if (pArg1->n50)
                {
                    pArg1->n48 = 0;
                    pArg1->n21 = 0;
                    sub_000000014073C6F0(pArg1, 1, pArg2);
                    pArg1->n50 = 0;
                }
            }
        }
    }
}

// 0x000000014073CDF0
void sub_000000014073CDF0(Object_14073C870* pArg1)
{
    sub_0000000140537030();
    if (pArg1->n21)
    {
        ((Object_14073C9C0*)pArg1)->sub_000000014073C9C0();
        pArg1->n21 = 0;
        return;
    }
    sub_000000014073C870((Object_14073C870*)pArg1);
    ((Object_14073C9C0*)pArg1)->sub_000000014073C9C0();
}
