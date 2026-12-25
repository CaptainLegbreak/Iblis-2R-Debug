// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143F42DE0;
struct Setting_0000000140098A80;
struct Setting_0000000140098BA0;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_143F42DE0
{
    char _unk0x00[0x1E0];
    int n1E0;                               // 0x1E0
    int n1E4;                               // 0x1E4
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
Setting_0000000140098A80* sub_0000000140451BE0();   // 0x0000000140451BE0
Setting_0000000140098BA0* sub_0000000140451CB0();   // 0x0000000140451CB0
void* sub_0000000140FAE950(void*, void*);   // 0x0000000140FAE950
void sub_000000014161B270(void*, int);   // 0x000000014161B270
void sub_0000000141697CE0(void*, int, unsigned char, unsigned char);   // 0x0000000141697CE0
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0
void* sub_0000000143EE1400(void*, void*);   // 0x0000000143EE1400

// 0x0000000143F42DE0
void sub_0000000143F42DE0(Object_143F42DE0* pArg1)
{
    Setting_0000000140098A80* pLocal1 = sub_0000000140451BE0();
    int nLocal2 = pArg1->n1E0;
    sub_0000000142A485A0(pLocal1, nLocal2);
    void* pLocal3 = sub_0000000140FAE950(pArg1, (void*)"ColorBlindMode");
    if (pLocal3)
        sub_000000014161B270(pLocal3, pArg1->n1E0);
    Setting_0000000140098BA0* pLocal4 = sub_0000000140451CB0();
    int nLocal5 = pArg1->n1E4;
    sub_0000000142A485A0(pLocal4, nLocal5);
    void* pLocal6 = sub_0000000143EE1400(pArg1, (void*)"ColorBlindStrength");
    if (pLocal6)
        sub_0000000141697CE0(pLocal6, pArg1->n1E4, 1, 1);
    Object_140356B90 tLocal7;
    void* pLocal8 = sub_0000000140355A80(&tLocal7, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal8, (void*)"ColorBlindCalibrationPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal7);
}
