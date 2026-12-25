// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_1408C2D00;
struct Owner_00000001413418C0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x54F];
    int n558;                               // 0x558
    char _unk0x55C[0x1BC];
    Object_1408C2D00* p718;                 // 0x718
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001408C2D00(Object_1408C2D00*);   // 0x00000001408C2D00
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_0000000144010610(void*, int);   // 0x0000000144010610

// 0x000000014400F2B0
void sub_000000014400F2B0(D2UIWidgetStrc* pArg1)
{
    if (!sub_00000001408C2D00(pArg1->p718))
    {
        if (pArg1->n558 == 4)
        {
            if (sub_0000000140336790() && sub_00000001415E72F0(pArg1))
                sub_0000000144010610(pArg1, 1);
            else
                sub_0000000144010610(pArg1, 0);
        }
        else if (pArg1->n558 == 2)
            sub_0000000144010610(pArg1, 3);
    }
    else if (!sub_0000000140336790())
    {
        if (sub_00000001415E72B0(pArg1) && pArg1->n558 == 0)
        {
            sub_0000000144010610(pArg1, 1);
            Object_140356B90 tLocal1;
            void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Hover", (void*)5));
            void* pLocal3 = sub_000000014033DC20(&pArg1->n08);
            ((UISystem*)sub_0000000140390D80(pLocal2, pLocal3))->Broadcast();
            sub_0000000140356B90(&tLocal1);
        }
        else if (!sub_00000001415E72B0(pArg1) && pArg1->n558 == 1)
        {
            sub_0000000144010610(pArg1, 0);
            Object_140356B90 tLocal4;
            void* pLocal5 = sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"CharacterCreate", (void*)15), sub_000000014035B680_Arg((void*)"Unhover", (void*)7));
            void* pLocal6 = sub_000000014033DC20(&pArg1->n08);
            ((UISystem*)sub_0000000140390D80(pLocal5, pLocal6))->Broadcast();
            sub_0000000140356B90(&tLocal4);
        }
    }
    Update((Owner_00000001413418C0*)pArg1);
}
