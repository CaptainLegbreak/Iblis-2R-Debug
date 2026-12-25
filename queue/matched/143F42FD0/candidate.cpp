// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_14074C0B0;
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
void* sub_0000000140580530();   // 0x0000000140580530
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void sub_0000000142A48630(void*, int);   // 0x0000000142A48630

// 0x0000000143F42FD0
void sub_0000000143F42FD0(void* pArg1)
{
    Object_14074C0B0* pLocal1 = (Object_14074C0B0*)sub_000000014074ADB0(pArg1, (void*)"TextToSpeechToggle");
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140580530();
        int nLocal3 = sub_000000014074C0B0(pLocal1);
        sub_0000000142A48630(pLocal2, nLocal3);
    }
    Object_140356B90 tLocal4;
    ((UISystem*)sub_0000000140355A80(&tLocal4, sub_000000014035B680_Arg((void*)"OptionsPanelMessage", (void*)19), sub_000000014035B680_Arg((void*)"AcceptChanges", (void*)13)))->Broadcast();
    sub_0000000140356B90(&tLocal4);
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal6, (void*)"ColorBlindCalibrationPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal5);
}
