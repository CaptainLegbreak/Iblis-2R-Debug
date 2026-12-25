// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_143F43BE0;
struct Setting_0000000140093760;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Object_143F43BE0
{
    char _unk0x00[0x1E0];
    int n1E0;                               // 0x1E0
    int n1E4;                               // 0x1E4
    int n1E8;                               // 0x1E8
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
Setting_0000000140093760* sub_000000014042C370();   // 0x000000014042C370
Setting_0000000140093760* sub_000000014042C450();   // 0x000000014042C450
Setting_0000000140093760* sub_000000014042C530();   // 0x000000014042C530
void sub_0000000141697CE0(void*, int, unsigned char, unsigned char);   // 0x0000000141697CE0
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0
void* sub_0000000143EE1400(void*, void*);   // 0x0000000143EE1400

// 0x0000000143F43BE0
void sub_0000000143F43BE0(Object_143F43BE0* pArg1)
{
    Setting_0000000140093760* pLocal1 = sub_000000014042C370();
    int nLocal2 = pArg1->n1E0;
    sub_0000000142A485A0(pLocal1, nLocal2);
    Setting_0000000140093760* pLocal3 = sub_000000014042C450();
    int nLocal4 = pArg1->n1E4;
    sub_0000000142A485A0(pLocal3, nLocal4);
    Setting_0000000140093760* pLocal5 = sub_000000014042C530();
    int nLocal6 = pArg1->n1E8;
    sub_0000000142A485A0(pLocal5, nLocal6);
    void* pLocal7 = sub_0000000143EE1400(pArg1, (void*)"PaperWhiteNits");
    if (pLocal7)
        sub_0000000141697CE0(pLocal7, pArg1->n1E0, 1, 1);
    void* pLocal8 = sub_0000000143EE1400(pArg1, (void*)"MaxLuminance");
    if (pLocal8)
        sub_0000000141697CE0(pLocal8, pArg1->n1E4, 1, 1);
    void* pLocal9 = sub_0000000143EE1400(pArg1, (void*)"HDRContrast");
    if (pLocal9)
        sub_0000000141697CE0(pLocal9, pArg1->n1E8, 1, 1);
    Object_140356B90 tLocal10;
    void* pLocal11 = sub_0000000140355A80(&tLocal10, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    ((UISystem*)sub_0000000140390D80(pLocal11, (void*)"HDRCalibrationPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal10);
}
