// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143F6A940;
struct Object_143F6A940_1;
struct Object_143F6A940_2;
struct Object_143F6A940_3;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143F6A940_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F6A940_2
{
    void* _unk0x00[18];
};
struct Object_143F6A940_1
{
    void* _unk0x00[18];
};
struct Object_143F6A940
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

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140699530(void*);   // 0x0000000140699530
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70

// 0x0000000143F6A940
void sub_0000000143F6A940(void* pArg1, Object_143F6A940* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143F6A940* pLocal2 = pArg2;
    Object_143F6A940_1 tLocal3;
    Object_143F6A940_2 tLocal4;
    void* pLocal5;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal4, (void*)"InputMessage", (void*)12)) && (pLocal5 = &pArg2->n88, sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal3, (void*)"ControllerActionBegin", (void*)21))))
    {
        Object_143F6A940_3* pLocal6 = (Object_143F6A940_3*)sub_0000000140699530(pArg2);
        if (pLocal6->n10 == 10 || pLocal6->n10 == 9)
        {
            Object_140356B90 tLocal7;
            void* pLocal8 = sub_0000000140355A80(&tLocal7, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
            ((UISystem*)sub_0000000140390D80(pLocal8, (void*)"ButtonBindingModal"))->Broadcast();
            sub_0000000140356B90(&tLocal7);
        }
        nLocal1 = 1;
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
