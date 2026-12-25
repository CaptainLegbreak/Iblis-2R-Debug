// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014035B680_Arg;
struct Object_140356B90;
struct Object_143F6BEE0;
struct UISystem;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_143F6BEE0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

extern char g_000000014B8456D8[];   // 0x000000014B8456D8
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void sub_000000014156EA90(void*, void*);   // 0x000000014156EA90

// 0x0000000143F6BEE0
void sub_0000000143F6BEE0(void* pArg1, int nArg2)
{
    sub_000000014156EA90(g_000000014B8456D8, &nArg2);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"QuestLogSpeechPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    Object_143F6BEE0* pLocal3 = (Object_143F6BEE0*)sub_00000001406994F0(pArg1, (void*)"LongDescription");
    if (pLocal3)
    {
        pLocal3->Slot9(0);
        pLocal3->Slot10(0);
    }
}
