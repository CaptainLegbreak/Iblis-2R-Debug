// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_1416B3F70;
struct Object_1416B3F70_1;
struct Object_1416B3F70_2;
struct Object_1416B3F70_3;
struct Object_1416B3F70_4;
struct Object_1416B3F70_5;
struct Object_1416B3F70_6;
struct Object_1416B6CA0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_1416B3F70_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1416B3F70_5
{
    char _unk0x00[0x90];
};
struct Object_1416B3F70_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1416B3F70_3
{
    char _unk0x00[0x90];
};
struct Object_1416B3F70_2
{
    void* _unk0x00[18];
};
struct Object_1416B3F70_1
{
    void* _unk0x00[18];
};
struct Object_1416B3F70
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1416B6CA0
{
    char _unk0x00[0xB88];
    Object_1416B3F70_6 tB88;                // 0xB88
    char _unk0xB90[0x3D0];
    unsigned char nF60;                     // 0xF60
    char _unk0xF61[0x87];
    unsigned char nFE8;                     // 0xFE8
    char _unk0xFE9[0x27AB];
    int n3794;                              // 0x3794
    int n3798;                              // 0x3798
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern Object_1416B6CA0* g_000000014ABD7380;   // 0x000000014ABD7380
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_000000014040CB30(void*, void*);   // 0x000000014040CB30
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415DA800(void*, void*);   // 0x00000001415DA800
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001416B4890(void*, int);   // 0x00000001416B4890
void* sub_00000001416B4DB0(void*);   // 0x00000001416B4DB0
int sub_00000001416B5C10(void*);   // 0x00000001416B5C10

// 0x00000001416B3F70
void sub_00000001416B3F70(Object_1416B6CA0* pArg1, Object_1416B3F70* pArg2)
{
    Object_1416B3F70* pLocal1 = pArg2;
    Object_1416B3F70_1 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"DropdownListWidgetMessage", (void*)25)))
    {
        Object_1416B3F70_2 tLocal3;
        void* pLocal4;
        if ((pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal3, (void*)"OptionSelected", (void*)14))) && g_000000014ABD7380 == pArg1)
        {
            void* pLocal5 = sub_00000001416B4DB0(pArg1);
            if (pLocal5)
                sub_00000001416B4890(pArg1, sub_00000001416B5C10(pLocal5));
            Object_140356B90 tLocal6;
            void* pLocal7 = sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            ((UISystem*)sub_0000000140390D80(pLocal7, (void*)"DropdownListContents"))->Broadcast();
            sub_0000000140356B90(&tLocal6);
            if (sub_0000000140699710(&pArg1->nF60) && sub_0000000140699710(&pArg1->nFE8))
            {
                void* pLocal8 = &pArg1->nF60;
                ((UISystem*)sub_000000014040CB30(pLocal8, &pArg1->n3798))->Broadcast();
            }
        }
        return;
    }
    Object_1416B3F70* pLocal9 = pArg2;
    Object_1416B3F70_3 tLocal10;
    if (sub_00000001403670A0(pLocal9, sub_000000014035B680(&tLocal10, (void*)"InputMessage", (void*)12)))
    {
        unsigned char nLocal11 = 0;
        Object_1416B3F70_4* pLocal12 = (Object_1416B3F70_4*)sub_0000000140699530(pArg2);
        void* pLocal13 = &pArg2->n88;
        Object_1416B3F70_5 tLocal14;
        if (sub_00000001403670A0(pLocal13, sub_000000014035B680(&tLocal14, (void*)"KeyDown", (void*)7)) && sub_00000001415E72F0((D2UIWidgetStrc*)pArg1))
        {
            if (pLocal12->n10 == 38)
            {
                int nLocal15 = pArg1->n3794 - 1;
                int nLocal16 = 0;
                int nLocal17 = pArg1->n3798 - 1;
                sub_00000001416B4890(pArg1, *(int*)sub_0000000140352A80(&nLocal17, &nLocal16, &nLocal15));
                nLocal11 = 1;
            }
            else if (pLocal12->n10 == 40)
            {
                int nLocal18 = pArg1->n3794 - 1;
                int nLocal19 = 0;
                int nLocal20 = pArg1->n3798 + 1;
                sub_00000001416B4890(pArg1, *(int*)sub_0000000140352A80(&nLocal20, &nLocal19, &nLocal18));
                nLocal11 = 1;
            }
        }
        if (nLocal11)
            sub_000000014158F900();
        else
            sub_00000001415DA800(pArg1, pArg2);
        return;
    }
    sub_00000001415DA800(pArg1, pArg2);
    (&pArg1->tB88)->Slot4(pArg2);
}
