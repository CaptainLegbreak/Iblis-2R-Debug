// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_141632370;
struct Object_141632370_1;
struct Object_141632370_2;
struct Object_141632370_3;
struct Object_141632370_4;
struct Object_141632370_5;
struct Object_141632370_6;
struct Object_141632370_7;
struct Object_141632370_8;
struct UISystem;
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
struct Object_141632370_8
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x87];
    unsigned char n328;                     // 0x328
    char _unk0x329[0x97];
    unsigned char n3C0;                     // 0x3C0
    char _unk0x3C1[0x87];
    unsigned char n448;                     // 0x448
    char _unk0x449[0x97];
    unsigned char n4E0;                     // 0x4E0
};
struct Object_141632370_7
{
    char _unk0x00[0x90];
};
struct Object_141632370_6
{
    char _unk0x00[0x90];
};
struct Object_141632370_5
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
};
struct Object_141632370_4
{
    char _unk0x00[0x90];
};
struct Object_141632370_3
{
    char _unk0x00[0x90];
};
struct Object_141632370_2
{
    char _unk0x00[0x90];
};
struct Object_141632370_1
{
    char _unk0x00[0x90];
};
struct Object_141632370
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Base, sub_000000014035B680_Base);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_000000014158F900();   // 0x000000014158F900
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
void sub_00000001416039B0(void*, unsigned char);   // 0x00000001416039B0
void* sub_00000001416332A0(void*, void*);   // 0x00000001416332A0
void* sub_00000001416332E0(void*, void*);   // 0x00000001416332E0

// 0x0000000141632370
void sub_0000000141632370(Object_141632370_8* pArg1, Object_141632370* pArg2)
{
    bool bLocal1 = false;
    bool bLocal2 = false;
    Object_141632370* pLocal3 = pArg2;
    Object_141632370_1 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal4, (void*)"ModalMessage", (void*)12)))
    {
        Object_141632370_2 tLocal5;
        void* pLocal6;
        if ((pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680(&tLocal5, (void*)"Confirm", (void*)7))))
            bLocal1 = true;
        else
        {
            void* pLocal7 = &pArg2->n88;
            Object_141632370_3 tLocal8;
            if (sub_00000001403670A0(pLocal7, sub_000000014035B680(&tLocal8, (void*)"Dismiss", (void*)7)))
                bLocal2 = true;
        }
    }
    else
    {
        Object_141632370* pLocal9 = pArg2;
        Object_141632370_4 tLocal10;
        if (sub_00000001403670A0(pLocal9, sub_000000014035B680(&tLocal10, (void*)"InputMessage", (void*)12)))
        {
            Object_141632370_5* pLocal11 = (Object_141632370_5*)sub_0000000140699530(pArg2);
            void* pLocal12 = &pArg2->n88;
            Object_141632370_6 tLocal13;
            if (sub_00000001403670A0(pLocal12, sub_000000014035B680(&tLocal13, (void*)"KeyDown", (void*)7)))
                bLocal1 = pLocal11->n10 == 13 && !pLocal11->n15;
            else
            {
                void* pLocal14 = &pArg2->n88;
                Object_141632370_7 tLocal15;
                if (sub_00000001403670A0(pLocal14, sub_000000014035B680(&tLocal15, (void*)"ControllerActionBegin", (void*)21)))
                {
                    bLocal1 = pLocal11->n10 == 0;
                    bLocal2 = pLocal11->n10 == 23;
                }
            }
        }
    }
    if (bLocal1 || bLocal2)
    {
        if (bLocal1 && sub_0000000140699710(&pArg1->n2A0) && sub_0000000140699710(&pArg1->n328))
        {
            if (!sub_00000001403975D0(&pArg1->n4E0))
            {
                Buffer tLocal16;
                D2Value1414FAA90Strc(&tLocal16, &pArg1->n4E0);
                void* pLocal17 = &pArg1->n2A0;
                void* pLocal18 = sub_00000001415B16D0(pArg1, sub_000000014033DC20(&tLocal16));
                sub_00000001416332E0(pLocal17, &pLocal18);
                FreeBuffer(tLocal16);
            }
            ((UISystem*)(&pArg1->n2A0))->Broadcast();
        }
        if (bLocal2 && sub_0000000140699710(&pArg1->n3C0) && sub_0000000140699710(&pArg1->n448))
        {
            if (!sub_00000001403975D0(&pArg1->n4E0))
            {
                Buffer tLocal19;
                D2Value1414FAA90Strc(&tLocal19, &pArg1->n4E0);
                void* pLocal20 = &pArg1->n3C0;
                void* pLocal21 = sub_00000001415B16D0(pArg1, sub_000000014033DC20(&tLocal19));
                sub_00000001416332E0(pLocal20, &pLocal21);
                FreeBuffer(tLocal19);
            }
            ((UISystem*)(&pArg1->n3C0))->Broadcast();
        }
        if (!sub_00000001403975D0(&pArg1->n4E0))
        {
            Buffer tLocal22;
            D2Value1414FAA90Strc(&tLocal22, &pArg1->n4E0);
            void* pLocal23 = sub_00000001416332A0(pArg1, sub_000000014033DC20(&tLocal22));
            if (pLocal23)
                sub_00000001416039B0(pLocal23, 1);
            FreeBuffer(tLocal22);
        }
        Object_140356B90 tLocal24;
        void* pLocal25 = sub_0000000140355A80(&tLocal24, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        void* pLocal26 = sub_0000000140699950(pArg1);
        ((UISystem*)sub_0000000140390D80(pLocal25, pLocal26))->Broadcast();
        sub_0000000140356B90(&tLocal24);
        sub_000000014158F900();
        return;
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
