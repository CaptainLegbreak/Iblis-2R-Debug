// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143FED5B0;
struct Object_143FED5B0_1;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143FED5B0_1
{
    char _unk0x00[0x208];
};
struct Object_143FED5B0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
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
void* sub_00000001404884E0(void*, void*);   // 0x00000001404884E0
void* sub_0000000140488810(void*);   // 0x0000000140488810
void* sub_0000000140490970(void*, void*);   // 0x0000000140490970
bool sub_00000001419C67D0(void*, int);   // 0x00000001419C67D0
void sub_0000000143FEE040(void*);   // 0x0000000143FEE040
void* sub_0000000143FEF770(void*, void*);   // 0x0000000143FEF770
bool sub_0000000143FF02F0(void*);   // 0x0000000143FF02F0

// 0x0000000143FED5B0
void sub_0000000143FED5B0(Object_143FED5B0* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"TitleScreenPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    void* pLocal3 = sub_0000000143FEF770(pArg1, (void*)"MoviePlayer");
    if (pLocal3 && !sub_0000000143FF02F0(pLocal3))
    {
        Object_143FED5B0_1 tLocal4;
        sub_0000000140488810(&tLocal4);
        sub_0000000140490970(&tLocal4, (void*)"data/hd/global/video/logoloop.webm");
        Object_140356B90 tLocal5;
        void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"MoviePlayerMessage", (void*)18), sub_000000014035B680_Arg((void*)"PlayLooped", (void*)10));
        ((UISystem*)sub_00000001404884E0(pLocal6, &tLocal4))->Broadcast();
        sub_0000000140356B90(&tLocal5);
    }
    sub_00000001419C67D0((void*)"First Time", 1);
    pArg1->n168 = 1;
    sub_0000000143FEE040(pArg1);
}
