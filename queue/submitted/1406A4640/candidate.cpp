// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140356B90;
struct Unk_14010F420_UI;
struct Object_1406A4640;
struct Object_1406A4640_1;
struct Object_1406A4640_2;
struct Object_1406A4640
{
    Object_1406A4640() = default;
    Object_1406A4640(int, int, int);
    long long _unk0x00[17];
};
struct Object_1406A4640_1
{
    long long _unk0x00[36];
};
struct Object_1406A4640_2
{
    long long _unk0x00[36];
};

extern char g_0000000149E89C98[];   // 0x0000000149E89C98
extern int g_0000000149E89D4C;   // 0x0000000149E89D4C
extern int g_0000000149E89D60;   // 0x0000000149E89D60
extern char g_0000000149E89D6C[];   // 0x0000000149E89D6C
extern unsigned char g_0000000149E89D6E;   // 0x0000000149E89D6E
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_1406A4640, Object_1406A4640);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1406A4640 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_00000001406A7C10();   // 0x00000001406A7C10
void sub_00000001406B32C0(void*, void*);   // 0x00000001406B32C0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x00000001406A4640
void sub_00000001406A4640()
{
    sub_00000001406A7C10();
    sub_00000001406B32C0(g_0000000149E89C98, (void*)100);
    void* pLocal1 = UISystem::GetPropertyStore();
    *(unsigned char*)g_0000000149E89D6C = (unsigned char)sub_000000014040C970(pLocal1, (void*)0xF2D7CF8E9CC08212ULL);
    g_0000000149E89D4C = 0;
    g_0000000149E89D60 = 0;
    g_0000000149E89D6E = 1;
    if (sub_0000000140336790())
    {
        Object_1406A4640_1 tLocal3;
        void* pLocal2 = sub_0000000140355A80((Object_140355A80*)(&tLocal3), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"UISwitcher"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal3));
    }
    Object_1406A4640_2 tLocal5;
    void* pLocal4 = sub_0000000140355A80((Object_140355A80*)(&tLocal5), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"NpcDialogPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal5));
}
