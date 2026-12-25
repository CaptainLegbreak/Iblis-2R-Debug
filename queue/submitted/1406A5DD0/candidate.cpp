// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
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

extern char g_0000000149E89D38[];   // 0x0000000149E89D38
extern void* g_0000000149E89D50;   // 0x0000000149E89D50
void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140396220(void*);   // 0x0000000140396220
void sub_000000014051D480(void*);   // 0x000000014051D480
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
bool sub_00000001406B2920(void*);   // 0x00000001406B2920
void* sub_00000001406B3850(void*);   // 0x00000001406B3850
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A5DD0
void sub_00000001406A5DD0()
{
    if (g_0000000149E89D50)
    {
        sub_000000014069F3A0(g_0000000149E89D50);
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal2, (void*)"NpcDialogPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal1);
        g_0000000149E89D50 = nullptr;
    }
    if (sub_00000001406B2920(g_0000000149E89D38))
    {
        void* pLocal3 = (void*)TIME_GetNanoseconds();
        void* pLocal4 = *(void**)sub_00000001406B3850(g_0000000149E89D38);
        void* pLocal5 = pLocal3;
        void* pLocal6 = sub_000000014037A6E0(pLocal5, pLocal4);
        LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x78B, (char const*)"Trade request dialog destroyed after %ld ms", sub_0000000140396220(pLocal6));
        sub_000000014051D480(g_0000000149E89D38);
        Object_140356B90 tLocal7;
        void* pLocal8 = sub_0000000140355A80(&tLocal7, sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        ((UISystem*)sub_0000000140390D80(pLocal8, (void*)"NpcDialogPanel"))->Broadcast();
        sub_0000000140356B90(&tLocal7);
    }
}
