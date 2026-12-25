// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_14400F610;
struct Object_14400F610_1;
struct Object_14400F610_2;
struct Object_14400F610_3;
struct Object_14400F610_4;
struct Object_14400F610_5;
struct Object_14400F610_6;
struct Object_14400F610_7;
struct Object_14400F610_8;
struct Object_14400F610_9;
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
struct Object_14400F610_9
{
    char _unk0x00[0x90];
};
struct Object_14400F610_8
{
    char _unk0x00[0x90];
};
struct Object_14400F610_7
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_14400F610_6
{
    char _unk0x00[0x90];
};
struct Object_14400F610_5
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_14400F610_4
{
    char _unk0x00[0x90];
};
struct Object_14400F610_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x54F];
    int n558;                               // 0x558
};
struct Object_14400F610_2
{
    char _unk0x00[0x90];
};
struct Object_14400F610_1
{
    char _unk0x00[0x90];
};
struct Object_14400F610
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern unsigned char g_000000014B84D634;   // 0x000000014B84D634
bool sub_0000000140336790();   // 0x0000000140336790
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
void sub_00000001415E7330(void*);   // 0x00000001415E7330
void sub_0000000144010610(void*, int);   // 0x0000000144010610

// 0x000000014400F610
void sub_000000014400F610(Object_14400F610_3* pArg1, Object_14400F610* pArg2)
{
    Object_14400F610* pLocal1 = pArg2;
    Object_14400F610_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        Object_14400F610_2 tLocal3;
        void* pLocal4;
        if ((pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal3, (void*)"LeftMouseButtonDown", (void*)19))) && sub_00000001415E72B0(pArg1))
        {
            if (pArg1->n558 == 1 && !g_000000014B84D634)
            {
                sub_0000000144010610(pArg1, 2);
                Object_140356B90 tLocal5;
                void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Select", (void*)6));
                void* pLocal7 = sub_000000014033DC20(&pArg1->n08);
                ((UISystem*)sub_0000000140390D80(pLocal6, pLocal7))->Broadcast();
                sub_0000000140356B90(&tLocal5);
            }
            else if (pArg1->n558 == 3)
            {
                sub_0000000144010610(pArg1, 4);
                Object_140356B90 tLocal8;
                void* pLocal9 = sub_0000000140355A80(&tLocal8, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Unselect", (void*)8));
                void* pLocal10 = sub_000000014033DC20(&pArg1->n08);
                ((UISystem*)sub_0000000140390D80(pLocal9, pLocal10))->Broadcast();
                sub_0000000140356B90(&tLocal8);
            }
            sub_000000014158F900();
        }
        else
        {
            Object_14400F610_4 tLocal11;
            void* pLocal12;
            if (sub_0000000140336790() && (pLocal12 = &pArg2->n88, sub_00000001403670A0(pLocal12, sub_000000014035B680(&tLocal11, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50())
            {
                Object_14400F610_5* pLocal13 = (Object_14400F610_5*)sub_0000000140699530(pArg2);
                switch (pLocal13->n10)
                {
                case 0:
                    if (pArg1->n558 == 1 && !g_000000014B84D634)
                    {
                        sub_0000000144010610(pArg1, 2);
                        Object_140356B90 tLocal14;
                        void* pLocal15 = sub_0000000140355A80(&tLocal14, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Select", (void*)6));
                        void* pLocal16 = sub_000000014033DC20(&pArg1->n08);
                        ((UISystem*)sub_0000000140390D80(pLocal15, pLocal16))->Broadcast();
                        sub_0000000140356B90(&tLocal14);
                        sub_000000014158F900();
                    }
                    break;
                case 23:
                    if (pArg1->n558 == 3)
                    {
                        sub_0000000144010610(pArg1, 4);
                        Object_140356B90 tLocal17;
                        void* pLocal18 = sub_0000000140355A80(&tLocal17, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Unselect", (void*)8));
                        void* pLocal19 = sub_000000014033DC20(&pArg1->n08);
                        ((UISystem*)sub_0000000140390D80(pLocal18, pLocal19))->Broadcast();
                        sub_0000000140356B90(&tLocal17);
                        sub_00000001415E7330(pArg1);
                        sub_000000014158F900();
                    }
                }
            }
            else
            {
                void* pLocal20 = &pArg2->n88;
                Object_14400F610_6 tLocal21;
                Object_14400F610_7* pLocal22;
                if (sub_00000001403670A0(pLocal20, sub_000000014035B680(&tLocal21, (void*)"KeyDown", (void*)7)) && (pLocal22 = (Object_14400F610_7*)sub_0000000140699530(pArg2))->n10 == 27 && pArg1->n558 == 3)
                {
                    sub_0000000144010610(pArg1, 4);
                    Object_140356B90 tLocal23;
                    void* pLocal24 = sub_0000000140355A80(&tLocal23, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Unselect", (void*)8));
                    void* pLocal25 = sub_000000014033DC20(&pArg1->n08);
                    ((UISystem*)sub_0000000140390D80(pLocal24, pLocal25))->Broadcast();
                    sub_0000000140356B90(&tLocal23);
                    sub_000000014158F900();
                }
            }
        }
    }
    else
    {
        Object_14400F610* pLocal26 = pArg2;
        Object_14400F610_8 tLocal27;
        Object_14400F610_9 tLocal28;
        void* pLocal29;
        void* pLocal30;
        if (sub_00000001403670A0(pLocal26, sub_000000014035B680(&tLocal28, (void*)"CharacterCreate", (void*)15)) && (pLocal30 = &pArg2->n88, sub_00000001403670A0(pLocal30, sub_000000014035B680(&tLocal27, (void*)"Select", (void*)6))) && pArg1->n558 == 3 && (pLocal29 = &pArg1->n08, sub_00000001403C2B70(pLocal29, sub_0000000140F86460(pArg2))))
        {
            sub_0000000144010610(pArg1, 4);
            Object_140356B90 tLocal31;
            void* pLocal32 = sub_0000000140355A80(&tLocal31, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Unselect", (void*)8));
            void* pLocal33 = sub_000000014033DC20(&pArg1->n08);
            ((UISystem*)sub_0000000140390D80(pLocal32, pLocal33))->Broadcast();
            sub_0000000140356B90(&tLocal31);
        }
    }
    sub_00000001415E6740(pArg1, pArg2);
}
