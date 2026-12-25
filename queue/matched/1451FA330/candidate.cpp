// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451FA330;
struct Object_1451FA330_1;
struct Object_1451FA330_1
{
    char _unk0x00[0x40];
};
struct Object_1451FA330
{
    char _unk0x00[0x38];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void sub_000000014376CD80(void*, void*, ...);   // 0x000000014376CD80
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451F3480(void*, void*);   // 0x00000001451F3480
void* sub_0000000145311F70(void*);   // 0x0000000145311F70
extern "C" __declspec(dllimport) void* ShellExecuteW(int, void*, void*, void*, void*, int);

// 0x00000001451FA330
void sub_00000001451FA330(void* pArg1)
{
    Buffer tLocal1;
    sub_0000000145311F70(&tLocal1);
    Object_1451FA330 tLocal2;
    sub_000000014376CD80(&tLocal2, (void*)L"-allow \"%s\"", pArg1);
    void* pLocal3 = (void*)L"ClientSdkFirewallHelper-d.exe";
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal4;
        sub_0000000145127D70(&tLocal4, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 161);
        sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(&tLocal4.n68, (void*)"Running ClientSdkFirewallHelper.exe from ["), &tLocal1), (void*)"]");
        sub_0000000145127F90((Object_145127F90*)(&tLocal4));
    }
    Object_1451FA330_1 tLocal5;
    void* pLocal6 = sub_00000001433B29D0(sub_00000001451F3480(&tLocal5, &tLocal1));
    void* pLocal7 = sub_00000001433B29D0(&tLocal2);
    void* pLocal8 = ShellExecuteW(0, (void*)L"runas", pLocal3, pLocal7, pLocal6, 0);
    sub_000000014337E900(&tLocal5);
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal9;
        sub_0000000145127D70(&tLocal9, g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 163);
        void* pLocal10 = sub_00000001403BD1A0(&tLocal9.n68, (void*)"FireWall helper execute - ret: ");
        sub_000000014487F600(pLocal10, pLocal8);
        sub_0000000145127F90((Object_145127F90*)(&tLocal9));
    }
    if (pLocal8 < (void*)32 && sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145127D70 tLocal11;
        sub_0000000145127D70(&tLocal11, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 167);
        void* pLocal12 = sub_00000001403BD1A0(&tLocal11.n68, (void*)"Failed to start firewall helper: ");
        sub_000000014487F600(pLocal12, pLocal8);
        sub_0000000145127F90((Object_145127F90*)(&tLocal11));
    }
    sub_000000014337E900(&tLocal2);
    FreeBuffer(tLocal1);
}
