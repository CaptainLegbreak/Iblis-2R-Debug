// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_140754450;
struct UISystem;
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
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void sub_0000000140754350(Object_140754450*, void*, void*);   // 0x0000000140754350
void* sub_0000000140754A90(void*);   // 0x0000000140754A90

// 0x00000001407541F0
void sub_00000001407541F0(void* pArg1, void* pArg2)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"NotificationPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    Object_140754450* pLocal3 = (Object_140754450*)sub_0000000140754A90((void*)"NotificationPanel");
    if (pLocal3)
        sub_0000000140754350(pLocal3, pArg1, sub_00000001406A3090(pArg2));
}
