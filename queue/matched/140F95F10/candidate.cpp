// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1406A3D20;
struct Object_1408AF210;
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
    char _unk0x00[0x170];
    Object_1406A3D20* p170;                 // 0x170
    Object_1408AF210* p178;                 // 0x178
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void sub_0000000140F53BB0(int);   // 0x0000000140F53BB0
void sub_0000000140F53E00();   // 0x0000000140F53E00
void sub_0000000140F53FA0(int);   // 0x0000000140F53FA0
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800
void* sub_000000014158F760(void*);   // 0x000000014158F760
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0
void sub_00000001416007D0(Object_1408AF210*, int, unsigned char, unsigned char);   // 0x00000001416007D0

// 0x0000000140F95F10
void sub_0000000140F95F10(D2UIWidgetStrc* pArg1)
{
    if (sub_0000000140336690())
    {
        int nLocal1 = sub_00000001406A3D20(pArg1->p170);
        unsigned char nLocal2 = sub_0000000140F6A800(nLocal1) ? true : false;
        if (nLocal2)
        {
            sub_0000000140F53E00();
            sub_0000000140F53FA0(nLocal1);
            sub_0000000140F53BB0(0);
            Object_1408AF210* pLocal3 = pArg1->p178;
            sub_00000001416007D0(pLocal3, 0, 0, 1);
        }
        Object_14038FF10* pLocal4 = (Object_14038FF10*)sub_000000014158F760((void*)"MainMenuButtonRibbon");
        if (pLocal4 && sub_000000014038FF10(pLocal4))
            sub_00000001415B5F80((D2UIWidgetStrc*)pLocal4);
        Object_140356B90 tLocal5;
        ((UISystem*)sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"MainMenuHD", (void*)10), sub_000000014035B680_Arg((void*)"UpdateCharacterInfo", (void*)19)))->Broadcast();
        sub_0000000140356B90(&tLocal5);
    }
    sub_00000001415B5FB0(pArg1);
    if (sub_0000000140336690())
    {
        Object_140356B90 tLocal6;
        ((UISystem*)sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"MainMenuHD", (void*)10), sub_000000014035B680_Arg((void*)"CheckUpdateLinks", (void*)16)))->Broadcast();
        sub_0000000140356B90(&tLocal6);
    }
    OnClosed(pArg1);
}
