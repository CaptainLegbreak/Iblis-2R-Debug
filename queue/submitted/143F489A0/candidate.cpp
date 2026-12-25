// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct UISystem;
struct Unk_14010F420_UI;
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
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void* sub_000000014057EF20(void*, void*, void*);   // 0x000000014057EF20
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
bool sub_0000000143F48640(void*, void*, void*, void*);   // 0x0000000143F48640
void* sub_0000000143F4A200(void*, void*, void*);   // 0x0000000143F4A200

// 0x0000000143F489A0
bool sub_0000000143F489A0(void* pArg1)
{
    int nLocal1;
    int nLocal2;
    unsigned char nLocal3;
    bool bLocal4 = sub_0000000143F48640(pArg1, &nLocal2, &nLocal1, &nLocal3);
    if (bLocal4)
    {
        Unk_14010F420_UI* pLocal5 = GetPropertyStore();
        sub_0000000143F4A200(pLocal5, (void*)-2297872483026486204LL, &nLocal2);
        Unk_14010F420_UI* pLocal6 = GetPropertyStore();
        sub_000000014057EF20(pLocal6, (void*)-3795086352233655601LL, &nLocal1);
        Unk_14010F420_UI* pLocal7 = GetPropertyStore();
        sub_00000001404A9F60(pLocal7, (void*)0x7EABCE179DE298C3, &nLocal3);
        Object_140356B90 tLocal8;
        void* pLocal9 = sub_0000000140355A80(&tLocal8, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        ((UISystem*)sub_0000000140390D80(pLocal9, (void*)"ButtonBindingModal"))->Broadcast();
        sub_0000000140356B90(&tLocal8);
    }
    return bLocal4;
}
