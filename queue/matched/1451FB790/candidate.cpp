// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1451FB790)(void*, void*);
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451FB790;
struct Object_1451FB790_1;
struct Object_1451FB790_2;
struct Object_1451FB790_2
{
    char _unk0x00[0x38];
    Fn_1451FB790 p38;                       // 0x38
};
struct Object_1451FB790_1
{
    char _unk0x00[0x38];
    Fn_1451FB790 p38;                       // 0x38
};
struct Object_1451FB790
{
    bool b00;                               // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014939F280[];   // 0x000000014939F280
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451F9DC0(void*);   // 0x00000001451F9DC0
void* sub_00000001451FB270(void*);   // 0x00000001451FB270
void* sub_00000001451FB2D0(void*);   // 0x00000001451FB2D0
void* sub_00000001451FB330(void*);   // 0x00000001451FB330
void* sub_00000001451FC2D0(void*, void*);   // 0x00000001451FC2D0
void* sub_00000001451FC340(void*, void*);   // 0x00000001451FC340
void* sub_00000001451FC3B0(void*, void*);   // 0x00000001451FC3B0
void* sub_00000001451FC8A0(void*);   // 0x00000001451FC8A0
void* sub_00000001451FC920(void*);   // 0x00000001451FC920
void* sub_00000001451FCC10(void*);   // 0x00000001451FCC10
void* sub_00000001451FCC80(void*);   // 0x00000001451FCC80
int sub_00000001451FD5F0(void*, void*, void*, int);   // 0x00000001451FD5F0
extern "C" __declspec(dllimport) int CoInitializeEx(int, int);
extern "C" __declspec(dllimport) void CoUninitialize();

// 0x00000001451FB790
void* sub_00000001451FB790(Object_1451FB790* pArg1)
{
    pArg1->b00 = CoInitializeEx(0, 2) >= 0;
    sub_00000001451FB270(&pArg1->n08);
    sub_00000001451FB2D0(&pArg1->n10);
    sub_00000001451FB330(&pArg1->n18);
    sub_00000001451FC3B0(&pArg1->n18, nullptr);
    sub_00000001451FC340(&pArg1->n10, nullptr);
    sub_00000001451FC2D0(&pArg1->n08, nullptr);
    if (!pArg1->b00)
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal1;
            sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 242);
            sub_00000001403BD1A0(&tLocal1.n68, (void*)"Failed to init com");
            sub_0000000145127F90((Object_145127F90*)(&tLocal1));
        }
    }
    else
    {
        void* pLocal2 = &pArg1->n08;
        int nLocal3 = sub_00000001451FD5F0(pLocal2, g_000000014939F280, nullptr, 1);
        if (nLocal3 < 0)
        {
            if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
            {
                Object_145127D70 tLocal4;
                sub_0000000145127D70(&tLocal4, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 250);
                void* pLocal5 = sub_00000001403BD1A0(&tLocal4.n68, (void*)"Failed get INetFwMgr interface: ");
                void* pLocal6 = sub_00000001451F9DC0((void*)(long long)nLocal3);
                sub_000000014487F600(pLocal5, pLocal6);
                sub_0000000145127F90((Object_145127F90*)(&tLocal4));
            }
            sub_00000001451FC2D0(&pArg1->n08, nullptr);
            pArg1->b00 = false;
            CoUninitialize();
        }
        else
        {
            Object_1451FB790_1** pLocal7 = (Object_1451FB790_1**)sub_00000001451FC8A0(&pArg1->n08);
            Fn_1451FB790 pLocal8 = (*pLocal7)->p38;
            void* pLocal9 = sub_00000001451FCC10(&pArg1->n10);
            nLocal3 = pLocal8(pLocal7, pLocal9);
            if (nLocal3 < 0)
            {
                if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
                {
                    Object_145127D70 tLocal10;
                    sub_0000000145127D70(&tLocal10, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 263);
                    void* pLocal11 = sub_00000001403BD1A0(&tLocal10.n68, (void*)"Failed get INetFwPolicy interface: ");
                    void* pLocal12 = sub_00000001451F9DC0((void*)(long long)nLocal3);
                    sub_000000014487F600(pLocal11, pLocal12);
                    sub_0000000145127F90((Object_145127F90*)(&tLocal10));
                }
                sub_00000001451FC2D0(&pArg1->n08, nullptr);
                sub_00000001451FC340(&pArg1->n10, nullptr);
                pArg1->b00 = false;
                CoUninitialize();
            }
            else
            {
                Object_1451FB790_2** pLocal13 = (Object_1451FB790_2**)sub_00000001451FC920(&pArg1->n10);
                Fn_1451FB790 pLocal14 = (*pLocal13)->p38;
                void* pLocal15 = sub_00000001451FCC80(&pArg1->n18);
                nLocal3 = pLocal14(pLocal13, pLocal15);
                if (nLocal3 < 0)
                {
                    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
                    {
                        Object_145127D70 tLocal16;
                        sub_0000000145127D70(&tLocal16, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 277);
                        void* pLocal17 = sub_00000001403BD1A0(&tLocal16.n68, (void*)"Failed get INetFwProfile interface: ");
                        void* pLocal18 = sub_00000001451F9DC0((void*)(long long)nLocal3);
                        sub_000000014487F600(pLocal17, pLocal18);
                        sub_0000000145127F90((Object_145127F90*)(&tLocal16));
                    }
                    sub_00000001451FC2D0(&pArg1->n08, nullptr);
                    sub_00000001451FC340(&pArg1->n10, nullptr);
                    sub_00000001451FC3B0(&pArg1->n18, nullptr);
                    pArg1->b00 = false;
                    CoUninitialize();
                }
            }
        }
    }
    return pArg1;
}
