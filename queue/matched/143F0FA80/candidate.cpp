// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143F0FA80;
struct Object_143F0FA80_1;
struct Object_143F0FA80_2;
struct Object_143F0FA80_3;
struct UISystem;
struct Widget;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143F0FA80_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F0FA80_2
{
    void* _unk0x00[18];
};
struct Object_143F0FA80_1
{
    void* _unk0x00[18];
};
struct Object_143F0FA80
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
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void* sub_00000001405B0EA0(void*);   // 0x00000001405B0EA0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_0000000140845840(void*, int);   // 0x0000000140845840
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900

// 0x0000000143F0FA80
void sub_0000000143F0FA80(Widget* pArg1, Object_143F0FA80* pArg2)
{
    Object_143F0FA80* pLocal1 = pArg2;
    Object_143F0FA80_1 tLocal2;
    Object_143F0FA80_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal3, (void*)"InputMessage", (void*)12)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal2, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50())
    {
        Object_143F0FA80_3* pLocal5 = (Object_143F0FA80_3*)sub_0000000140699530(pArg2);
        if (pLocal5->n10 == 23)
        {
            sub_00000001404035E0(27, 0);
            Object_140356B90 tLocal6;
            void* pLocal7 = sub_0000000140355A80(&tLocal6, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
            ((UISystem*)sub_0000000140390D80(pLocal7, (void*)"UISwitcher"))->Broadcast();
            sub_0000000140356B90(&tLocal6);
            void* pLocal8 = sub_00000001405B0EA0((void*)"UISwitcher");
            sub_0000000140845840(pLocal8, 9);
            sub_000000014158F900();
        }
        else if (pLocal5->n10 == 9)
        {
            sub_00000001404035E0(27, 0);
            sub_000000014158F900();
        }
    }
    pArg1->OnMessage(pArg2);
}
