// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_1451FA5F0;
struct Object_1451FA5F0_1;
struct Object_1451FA5F0_2;
struct Object_1451FA5F0_3;
struct Object_1451FA5F0_4;
struct Object_1451FA5F0_5;
struct Object_1451FF8C0;
struct Object_1451FA5F0_5
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[12];
};
struct Object_1451FA5F0_4
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1451FA5F0_3
{
    char _unk0x00[0x38];
};
struct Object_1451FA5F0_2
{
    char _unk0x00[0x38];
};
struct Object_1451FA5F0_1
{
    char _unk0x00[0x208];
};
struct Object_1451FA5F0
{
    char _unk0x00[0x208];
};
struct Object_1451FF8C0
{
    void* sub_00000001451FF8C0(void*, unsigned long long, unsigned long long);   // 0x00000001451FF8C0
    char _unk0x00[0x38];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x8F];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
int sub_000000014337E900(void*);   // 0x000000014337E900
// iblis: differs the result is used here
void sub_000000014376CD80(void*, void*, ...);   // 0x000000014376CD80
void* sub_000000014376E050(void*);   // 0x000000014376E050
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
void* sub_0000000144B0B590(void*, void*);   // 0x0000000144B0B590
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451F9DC0(void*);   // 0x00000001451F9DC0
void* sub_00000001451FC420(void*, void*);   // 0x00000001451FC420
void* sub_00000001451FF740(void*, short, void*);   // 0x00000001451FF740
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) int CreateProcessW(int, void*, int, int, int, int, void*, void*, void*, void*);
extern "C" __declspec(dllimport) int GetExitCodeProcess(void*, void*);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) void GetModuleFileNameW(int, void*, int);
extern "C" __declspec(dllimport) void PathCanonicalizeW(void*, void*);
extern "C" __declspec(dllimport) void WaitForSingleObject(void*, int);

// 0x00000001451FA5F0
int sub_00000001451FA5F0()
{
    Object_1451FA5F0 tLocal1 = {};
    GetModuleFileNameW(0, &tLocal1, 260);
    Object_1451FA5F0_1 tLocal2 = {};
    PathCanonicalizeW(&tLocal2, &tLocal1);
    Object_1451FF8C0 tLocal3;
    unsigned char nLocal4;
    sub_000000014337AD40(&tLocal3, &tLocal1, sub_000000014337AD30(&nLocal4));
    void* pLocal5 = sub_00000001451FF740(&tLocal3, 92, (void*)-1);
    if (pLocal5 != (void*)-1)
    {
        Object_1451FA5F0_2 tLocal6;
        sub_00000001451FC420(&tLocal3, (&tLocal3)->sub_00000001451FF8C0(&tLocal6, 0, (unsigned long long)pLocal5));
        sub_000000014337E900(&tLocal6);
    }
    Object_1451FA5F0_3 tLocal7;
    sub_000000014376CD80(&tLocal7, (void*)L"ClientSdkFirewallHelper.exe -check \"%s\"", &tLocal2);
    Object_1451FA5F0_4 tLocal8 = {};
    Object_1451FA5F0_5 tLocal9 = {};
    tLocal9.n00 = 104;
    void* pLocal10 = sub_000000014376E050(&tLocal3);
    void* pLocal11 = sub_0000000144B0B590(&tLocal7, nullptr);
    int nLocal12 = CreateProcessW(0, pLocal11, 0, 0, 0, 0x8000020, nullptr, pLocal10, &tLocal9, &tLocal8);
    if (nLocal12 == 0)
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal13;
            sub_0000000145127D70(&tLocal13, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 198);
            void* pLocal14 = sub_00000001403BD1A0(&tLocal13.n68, (void*)"Failed to run ClientSdkFirewallHelper.exe check: ");
            void* pLocal15 = sub_00000001451F9DC0((void*)(unsigned long long)(unsigned int)GetLastError());
            sub_000000014487F600(pLocal14, pLocal15);
            sub_0000000145127F90((Object_145127F90*)(&tLocal13));
        }
        int nLocal16 = -1;
        sub_000000014337E900(&tLocal7);
        sub_000000014337E900(&tLocal3);
        return nLocal16;
    }
    else
    {
        WaitForSingleObject(tLocal8.p00, 0x1388);
        int nLocal17 = 0;
        nLocal12 = GetExitCodeProcess(tLocal8.p00, &nLocal17);
        CloseHandle(tLocal8.p00);
        CloseHandle(tLocal8.p08);
        if (nLocal12 == 0)
        {
            if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
            {
                Object_145127D70 tLocal18;
                sub_0000000145127D70(&tLocal18, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 216);
                void* pLocal19 = sub_00000001403BD1A0(&tLocal18.n68, (void*)"Failed to wait for ClientSdkFirewallHelper.exe check: ");
                void* pLocal20 = sub_00000001451F9DC0((void*)(unsigned long long)(unsigned int)GetLastError());
                sub_000000014487F600(pLocal19, pLocal20);
                sub_0000000145127F90((Object_145127F90*)(&tLocal18));
            }
            int nLocal21 = -2;
            sub_000000014337E900(&tLocal7);
            sub_000000014337E900(&tLocal3);
            return nLocal21;
        }
        int nLocal22 = nLocal17;
        sub_000000014337E900(&tLocal7);
        sub_000000014337E900(&tLocal3);
        return nLocal22;
    }
    sub_000000014337E900(&tLocal7);
    return sub_000000014337E900(&tLocal3);
}
