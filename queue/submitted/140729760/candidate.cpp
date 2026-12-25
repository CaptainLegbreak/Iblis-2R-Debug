// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140356B90;
struct Object_14072A050;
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
struct Object_14072A050
{
    char _unk0x00[0x18C];
    unsigned char n18C;                     // 0x18C
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_0000000140403D60();   // 0x0000000140403D60
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
int sub_0000000140536D40();   // 0x0000000140536D40
void sub_0000000140698970();   // 0x0000000140698970
void sub_0000000140729F90(void*);   // 0x0000000140729F90
void sub_0000000140729FE0(void*, void*);   // 0x0000000140729FE0
void sub_000000014072A050(Object_14072A050*, void*);   // 0x000000014072A050
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0

// 0x0000000140729760
void sub_0000000140729760(Object_14072A050* pArg1)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"DropGoldModal"))->Broadcast();
    sub_0000000140356B90(&tLocal1);
    sub_0000000140729FE0(pArg1, nullptr);
    sub_000000014072A050(pArg1, nullptr);
    sub_00000001404035E0(24, 0);
    sub_00000001404035E0(25, 0);
    sub_00000001404035E0(11, 0);
    if (sub_00000001404032B0(13))
        sub_0000000140698970();
    if (sub_0000000140336790())
    {
        sub_0000000140729F90(pArg1);
        sub_00000001415B5FB0((D2UIWidgetStrc*)pArg1);
        if (sub_0000000140536D40() == 5)
            sub_0000000140403D60();
    }
    sub_00000001415B0AE0(pArg1, &pArg1->n18C);
    Unk_14010F420_UI* pLocal3 = GetPropertyStore();
    unsigned char nLocal4 = 0;
    sub_00000001404A9F60(pLocal3, (void*)0x182055E62062653, &nLocal4);
    OnClosed(pArg1);
}
