// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall ShellExecuteW(int, void*, void*, void*, void*, int);
struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145337370_1;
struct Object_145337370_2;
struct Object_1451E3F00;
struct Object_1451E3F00_1;
struct Object_1451E3F00_2;
struct Object_1451E3F00_3;
struct Object_1451E3F00_4;
struct Object_1451E3F00_4;
struct Object_1451E3F00_6;
struct Object_1451E3F00
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x67];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x97];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x67];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x97];
    unsigned char n2F0;                 // 0x2F0
    char _unk0x2F1[0x67];
    unsigned char n358;                 // 0x358
    char _unk0x359[0x97];
    unsigned char n3F0;                 // 0x3F0
    char _unk0x3F1[0x67];
    unsigned char n458;                 // 0x458
    char _unk0x459[0x97];
    unsigned char n4F0;                 // 0x4F0
    char _unk0x4F1[0x67];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x97];
    unsigned char n5F0;                 // 0x5F0
    char _unk0x5F1[0x67];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x97];
};
struct Object_1451E3F00_1
{
    char _unk0x00[0x8];
    Object_1451E3F00_3* p08;            // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
    char _unk0x22[0x2];
    unsigned int n24;                   // 0x24
};
struct Object_1451E3F00_2
{
    void* p00;                          // 0x00
};
struct Object_1451E3F00_3
{
    Object_1451E3F00_2* p00;            // 0x00
};
struct Object_1451E3F00_4
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1451E3F00_6
{
    void* p00;                          // 0x00
    unsigned char _unk0x08;
};
#pragma pack(pop)

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
struct Stream_14487F600
{
    void* operator<<(void*);   // 0x000000014487F600
};
void sub_00000001450D4170(void*, void*);   // 0x00000001450D4170
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_00000001451E6460(void*, void*);   // 0x00000001451E6460
void* sub_00000001451E7A90(void*);   // 0x00000001451E7A90
void* sub_00000001451E9B50(void*, void*, void*);   // 0x00000001451E9B50
void* sub_00000001451F3480(void*, void*);   // 0x00000001451F3480
void* sub_0000000145311F70(void*);   // 0x0000000145311F70
int sub_0000000145337370(void*, Object_145337370_2*, Object_145337370_1*);   // 0x0000000145337370

// 0x00000001451E3F00
void sub_00000001451E3F00(Object_1451E3F00_1* pArg1, unsigned char nArg2)
{
    Object_1451E3F00 tLocal1;
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        sub_0000000145127D70((Object_145127D70*)(&tLocal1.nF0), g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 634);
        sub_00000001403BD1A0(&tLocal1.n158, (void*)"UPNP Flush Start");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1.nF0));
    }
    unsigned int nLocal2 = 0;
    int nLocal3 = 4;
    int nLocal4 = sub_0000000145337370((void*)"DaemonVersion", (Object_145337370_2*)(&nLocal2), (Object_145337370_1*)(&nLocal3));
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
    {
        sub_0000000145127D70((Object_145127D70*)(&tLocal1.n1F0), g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 640);
        void* pLocal5 = sub_00000001403BD1A0(&tLocal1.n258, (void*)"UPNP Flush GetVersion - ret: ");
        sub_0000000140A1BFF0(pLocal5, nLocal4);
        sub_0000000145127F90((Object_145127F90*)(&tLocal1.n1F0));
    }
    if (!nLocal4 && nLocal2 >= 0x32D3B8)
    {
        pArg1->n20 = 1;
        pArg1->n21 = 0;
        pArg1->n24 = 0;
        sub_00000001450D4170(&pArg1->n10, sub_000000014376CC50(&tLocal1.n88, (void*)"%d.%d", nLocal2 / 0x2710, nLocal2 / 100 % 100));
        FreeBuffer(*(Buffer*)(&tLocal1.n88));
        return;
    }
    pArg1->n20 = 0;
    if (!nArg2)
    {
        return;
    }
    void* pLocal6 = (void*)L"-install";
    if (nLocal2 > 0 && nLocal2 < 0x32D3B8)
    {
        pLocal6 = (void*)L"-reinstall";
    }
    if (pArg1->n21 && pArg1->n24 < 3)
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal1.n2F0), g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 669);
            sub_00000001403BD1A0(&tLocal1.n358, (void*)"UPNP Flush Starting ClientSdkMDNSHost.exe");
            sub_0000000145127F90((Object_145127F90*)(&tLocal1.n2F0));
        }
        ++pArg1->n24;
        sub_0000000145311F70(&tLocal1.n60);
        void* pLocal7 = (void*)L"ClientSdkMDNSHost-d.exe";
        void* pLocal8 = ShellExecuteW(0, (void*)L"runas", pLocal7, pLocal6, sub_00000001433B29D0(sub_00000001451F3480(&tLocal1.nB0, &tLocal1.n60)), 0);
        sub_000000014337E900(&tLocal1.nB0);
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal1.n3F0), g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 689);
            void* pLocal9 = sub_00000001403BD1A0(&tLocal1.n458, (void*)"UPNP Flush Execute - ret: ");
            void* pLocal10 = sub_00000001451E7A90(pLocal8);
            ((Stream_14487F600*)pLocal9)->operator<<(pLocal10);
            sub_0000000145127F90((Object_145127F90*)(&tLocal1.n3F0));
        }
        if (pLocal8 > (void*)32)
        {
            void* pLocal11 = pArg1->p08;
            void* pLocal12 = pArg1->p08->p00->p00;
            Object_1451E3F00_4 tLocal13;
            tLocal13 = *(Object_1451E3F00_4*)sub_00000001451E9B50(&tLocal1, pArg1, &nArg2);
            sub_00000001451E6460(&tLocal1.n38, &tLocal13);
            unsigned char nLocal14;
            String_143E5C680(&tLocal1.n10, (void const*)"[INTERNAL] UPNPHelper::Flush", (unsigned long long)Allocator_143E5C680(&nLocal14));
            ((void (*)(void*, void*, int, void*))pLocal12)(pLocal11, &tLocal1.n10, 0x1388, &tLocal1.n38);
            FreeBuffer(*(Buffer*)(&tLocal1.n10));
            ((sub_0000000140064930_Slot*)(&tLocal1.n38))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        }
        else
        {
            if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
            {
                sub_0000000145127D70((Object_145127D70*)(&tLocal1.n4F0), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 700);
                void* pLocal15 = sub_00000001403BD1A0(&tLocal1.n558, (void*)"Failed to start mDNS daemon: ");
                ((Stream_14487F600*)pLocal15)->operator<<(pLocal8);
                sub_0000000145127F90((Object_145127F90*)(&tLocal1.n4F0));
            }
        }
        FreeBuffer(*(Buffer*)(&tLocal1.n60));
        return;
    }
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        sub_0000000145127D70((Object_145127D70*)(&tLocal1.n5F0), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\upnp_helper.cpp", 706);
        Object_1451E3F00_6 tLocal16;
        tLocal16.p00 = sub_00000001403BD1A0(&tLocal1.n658, (void*)"Failed to get mDNS daemon version: ");
        sub_0000000140A1BFF0(tLocal16.p00, nLocal4);
        sub_0000000145127F90((Object_145127F90*)(&tLocal1.n5F0));
    }
    pArg1->n21 = 0;
}
