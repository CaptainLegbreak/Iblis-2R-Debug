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

extern void* g_0000000149D5F928;   // 0x0000000149D5F928
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001404B93B0(unsigned char);   // 0x00000001404B93B0
void sub_00000001404BDA00(unsigned char);   // 0x00000001404BDA00
void* sub_00000001404C5D60(void*, void*, void*);   // 0x00000001404C5D60
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860

// 0x00000001404BBAD0
bool sub_00000001404BBAD0(unsigned char nArg1)
{
    sub_00000001404BDA00(nArg1);
    if (g_0000000149D5F928)
    {
        sub_00000001404B93B0(nArg1);
        return false;
    }
    int nLocal1 = sub_00000001403487C0() / 2 - 195;
    int nLocal2 = (sub_0000000140348780() - 490) / 2;
    g_0000000149D5F928 = sub_000000014069F0A0(nLocal2, nLocal1, (void*)sub_00000001404B93B0, nullptr, 0, 1);
    Unk_14010F420_UI* pLocal3 = GetPropertyStore();
    void* pLocal4 = nullptr;
    sub_00000001404C5D60(pLocal3, (void*)-9054039927353462482LL, &pLocal4);
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    ((UISystem*)sub_0000000140390D80(pLocal6, (void*)"HireMenuPanel"))->Broadcast();
    sub_0000000140356B90(&tLocal5);
    return true;
}
