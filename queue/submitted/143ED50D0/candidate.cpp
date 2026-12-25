// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_140356B90;
struct Object_141602420;
struct Object_143ED50D0;
struct Object_143ED50D0_1;
struct Object_143ED50D0_2;
struct Object_143ED50D0_3;
struct UISystem;
struct Widget;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143ED50D0_3
{
    char _unk0x00[0x90];
};
struct Object_143ED50D0_2
{
    void* _unk0x00[18];
};
struct Object_143ED50D0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143ED50D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5];
    unsigned char n19;                      // 0x19
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0x190];
    void* p190;                             // 0x190
    char _unk0x198[0x50];
    unsigned short n1E8;                    // 0x1E8
    char _unk0x1EA[0x76];
    unsigned char n260;                     // 0x260
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_000000014048CFD0(void*);   // 0x000000014048CFD0
void sub_000000014050BCB0();   // 0x000000014050BCB0
void* sub_00000001406993F0(void*);   // 0x00000001406993F0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_00000001408D9F50(void*);   // 0x00000001408D9F50
bool sub_000000014158EA50();   // 0x000000014158EA50
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F900();   // 0x000000014158F900
void* sub_000000014159DDA0(void*);   // 0x000000014159DDA0
void* sub_0000000141602420(Object_141602420*);   // 0x0000000141602420
bool sub_0000000143ED5480(void*, void*);   // 0x0000000143ED5480
bool sub_0000000143ED5940(void*, void*);   // 0x0000000143ED5940
bool sub_0000000143ED5B80(void*);   // 0x0000000143ED5B80

// 0x0000000143ED50D0
void sub_0000000143ED50D0(Widget* pArg1, Object_143ED50D0_1* pArg2)
{
    Object_143ED50D0* pLocal1 = (Object_143ED50D0*)sub_0000000140699530(pArg2);
    bool bLocal2 = false;
    void* pLocal3 = &pArg2->n88;
    Object_143ED50D0_2 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal4, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
    {
        switch (pLocal1->n10)
        {
        case 2:
            if (pArg1->n260 && !pLocal1->n19)
            {
                sub_0000000143ED5B80(pArg1);
                bLocal2 = true;
            }
            break;
        case 1:
            if (pArg1->n1E8 != 0xFFFF)
            {
                sub_000000014050BCB0();
                bLocal2 = true;
            }
            break;
        case 10:
            if (sub_0000000140336690())
            {
                sub_00000001404035E0(21, 0);
                Object_140356B90 tLocal5;
                void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                ((UISystem*)sub_0000000140390D80(pLocal6, (void*)"FriendsListPanel"))->Broadcast();
                sub_0000000140356B90(&tLocal5);
                bLocal2 = true;
            }
        }
    }
    else
    {
        void* pLocal7 = &pArg2->n88;
        Object_143ED50D0_3 tLocal8;
        if (sub_00000001403670A0(pLocal7, sub_000000014035B680(&tLocal8, (void*)"RightMouseButtonDown", (void*)20)))
        {
            void* pLocal9 = sub_000000014048CFD0(sub_000000014158F8B0());
            if (pLocal9)
            {
                Object_141602420* pLocal10 = nullptr;
                void* pLocal11 = nullptr;
                if (!sub_000000014159DDA0(pLocal9) && !sub_00000001406993F0(pLocal9))
                {
                    pLocal10 = (Object_141602420*)sub_000000014159DDA0(sub_00000001408D9F50(pLocal9));
                    pLocal11 = sub_00000001406993F0(sub_00000001408D9F50(pLocal9));
                }
                else
                {
                    pLocal10 = (Object_141602420*)sub_000000014159DDA0(pLocal9);
                    pLocal11 = sub_00000001406993F0(pLocal9);
                }
                if (pLocal10 && sub_0000000141602420(pLocal10) == pArg1->p190)
                    bLocal2 = sub_0000000143ED5480(pArg1, pLocal10);
                if (pLocal11 && pLocal11 == sub_00000001406994F0(pArg1, (void*)"GameNameText"))
                    bLocal2 = sub_0000000143ED5940(pArg1, pLocal11);
            }
        }
    }
    if (bLocal2)
    {
        sub_000000014158F900();
        return;
    }
    pArg1->OnMessage(pArg2);
}
