// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_1415DAAE0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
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
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0

// 0x0000000143FFAE30
void sub_0000000143FFAE30(D2UIWidgetStrc* pArg1)
{
    Object_1415DAAE0* pLocal1 = (Object_1415DAAE0*)sub_00000001406A2C30(pArg1, (void*)"Accept");
    if (pLocal1)
        sub_00000001415DAAE0(pLocal1);
    Object_140356B90 tLocal2;
    void* pLocal3 = sub_0000000140355A80(&tLocal2, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal3, (void*)"TooltipsPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal2);
    sub_00000001415F20C0(pArg1);
}
