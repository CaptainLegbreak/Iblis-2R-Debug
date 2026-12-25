// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1416C8660;
struct Object_1416C8660_1;
struct Object_1416C9860_1;
struct Object_1416CA760;
struct UISystem;
struct Widget;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_1416C8660_1
{
    char _unk0x00[0x90];
};
struct Object_1416C8660
{
    void* _unk0x00[18];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1416C9860_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_00000001416C8E60(void*, void*);   // 0x00000001416C8E60
void sub_00000001416C9860(Widget*, Object_1416C9860_1*);   // 0x00000001416C9860
void sub_00000001416CA760(Object_1416CA760*);   // 0x00000001416CA760

// 0x00000001416C8660
void sub_00000001416C8660(Widget* pArg1, Object_1416C9860_1* pArg2)
{
    Object_1416C8660 tLocal1;
    void* pLocal2;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n00))
    {
    case 0x4AE067C6248B6042ULL:
        sub_00000001416C9860(pArg1, pArg2);
        break;
    case 0x8D306B3049947355ULL:
        sub_00000001416C8E60(pArg1, pArg2);
        break;
    case 0xDE12ED29786F15BULL:
        pLocal2 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal1, (void*)"RenderingToHDChanged", (void*)20)))
        {
            Object_140356B90 tLocal3;
            void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"FriendsListPanel"))->Broadcast();
            sub_0000000140356B90(&tLocal3);
        }
        else
        {
            void* pLocal5 = &pArg2->n88;
            Object_1416C8660_1 tLocal6;
            if (sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal6, (void*)"ResolutionChanged", (void*)17)))
                sub_00000001416CA760((Object_1416CA760*)pArg1);
        }
        break;
    default:
        pArg1->OnMessage(pArg2);
    }
}
