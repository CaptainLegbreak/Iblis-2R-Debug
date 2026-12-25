// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1406A3D20;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    char _unk0x00[0x88];
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void sub_000000014158EFA0(bool);   // 0x000000014158EFA0
void* sub_000000014158F760(void*);   // 0x000000014158F760
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void* sub_0000000143FDE580(void*, void*, int);   // 0x0000000143FDE580

// 0x0000000143FDD150
void sub_0000000143FDD150(void* pArg1)
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760((void*)"DismissableModal");
    bool bLocal2 = pLocal1 && sub_000000014038FF10(pLocal1);
    if (bLocal2)
    {
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal4, (void*)"DismissableModal"))->Broadcast();
        sub_0000000140356B90(&tLocal3);
    }
    Object_1406A3D20* pLocal5 = (Object_1406A3D20*)sub_00000001406B5E40(pArg1, (void*)"LobbyTabs");
    if (pLocal5)
    {
        int nLocal6 = sub_00000001406A3D20(pLocal5);
        Object_140356B90 tLocal7;
        void* pLocal8 = sub_0000000140355A80(&tLocal7, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        Buffer tLocal9;
        void* pLocal10 = sub_000000014033DC20(sub_0000000143FDE580(pArg1, &tLocal9, nLocal6));
        ((UISystem*)sub_0000000140390D80(pLocal8, pLocal10))->Broadcast();
        FreeBuffer(tLocal9);
        sub_0000000140356B90(&tLocal7);
    }
    Object_14038FF10* pLocal11 = (Object_14038FF10*)sub_000000014158F760((void*)"MainMenuButtonRibbon");
    if (pLocal11 && sub_000000014038FF10(pLocal11))
        sub_00000001415B5F80((D2UIWidgetStrc*)pLocal11);
    sub_000000014158EFA0(true);
    if (bLocal2)
    {
        Object_140356B90 tLocal12;
        void* pLocal13 = sub_0000000140355A80(&tLocal12, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal13, (void*)"DismissableModal"))->Broadcast();
        sub_0000000140356B90(&tLocal12);
    }
    OnClosed(pArg1);
}
