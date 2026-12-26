// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void __stdcall GetModuleFileNameW(int, void*, int);
extern "C" __declspec(dllimport) void __stdcall PathCanonicalizeW(void*, void*);
struct Buffer;
struct Object_14337AD40;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451FB6F0;
struct Object_1451FCDF0;
struct Object_1451FE940;
struct Object_1451FE940_1;
struct Object_1451FE940_2;
struct Object_1451FE940_3;
struct Object_1451FE940_4;
struct Object_1451FE940_5;
struct Object_1451FE940_6;
struct Object_1451FE940_7;
struct Object_1451FE940_8;
struct Object_1451FE940_9;
struct Object_1451FE940_10;
struct Object_1451FE940_11;
struct Object_1451FE940_12;
struct Alloc_1451FE940 { char c; };
struct LogMessage_X
{
    long long a00[13];
    long long b68[19];
};
struct Object_14337AD40
{
    Object_14337AD40(void*, void*);   // 0x000000014337AD40
    Object_14337AD40(const Object_14337AD40&);
    void* _unk0x00[7];
};
struct Object_1451FE940
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1451FE940_1
{
    long long _unk0x00[13];
};
struct alignas(8) Object_1451FE940_2
{
    long long _unk0x00[19];
};
struct Object_1451FE940_3
{
    long long _unk0x00[2];
};
struct Object_1451FE940_4
{
    long long _unk0x00[65];
};
struct Object_1451FE940_5
{
    long long _unk0x00[7];
};
struct Object_1451FE940_6
{
    long long _unk0x00[7];
};
struct Object_1451FE940_7
{
    long long _unk0x00[65];
};
struct Object_1451FE940_8
{
    long long _unk0x00[13];
};
struct alignas(8) Object_1451FE940_9
{
    long long _unk0x00[19];
};
struct Object_1451FE940_10
{
    long long _unk0x00[13];
};
struct alignas(8) Object_1451FE940_11
{
    long long _unk0x00[19];
};
struct Object_1451FE940_12
{
    long long _unk0x00[5];
};
struct Interface_1451FE940
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual int vf20(void*);
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_000000014376E050(void*);   // 0x000000014376E050
void* sub_000000014487F600(void*, void*);   // 0x000000014487F600
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451E1CF0(void*, void*, void*);   // 0x00000001451E1CF0
void* sub_00000001451F9DC0(void*);   // 0x00000001451F9DC0
void* sub_00000001451FA070(void*);   // 0x00000001451FA070
void* sub_00000001451FA1F0(void*, Object_14337AD40);   // 0x00000001451FA1F0
// iblis: differs an object is passed by value
void sub_00000001451FA330(void*);   // 0x00000001451FA330
void sub_00000001451FB0D0(void*, void*, void*);   // 0x00000001451FB0D0
void sub_00000001451FB210(void*);   // 0x00000001451FB210
void* sub_00000001451FB670(void**, void*);   // 0x00000001451FB670
void* sub_00000001451FB6F0(Object_1451FB6F0*, void*);   // 0x00000001451FB6F0
void sub_00000001451FBEE0(void*);   // 0x00000001451FBEE0
void sub_00000001451FC1A0(void*);   // 0x00000001451FC1A0
void* sub_00000001451FC9A0(void*);   // 0x00000001451FC9A0
void* sub_00000001451FCBA0(void*);   // 0x00000001451FCBA0
int sub_00000001451FCDF0(Object_1451FCDF0*, void*, void*);   // 0x00000001451FCDF0
bool sub_00000001451FD6A0(void*);   // 0x00000001451FD6A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_00000001451FF530(void*);   // 0x00000001451FF530
void* sub_00000001451FF8A0(void*);   // 0x00000001451FF8A0
extern "C" wchar_t* wcsncpy(wchar_t*, const wchar_t*, unsigned long long);

struct Ck_tLocal8 { void* v[(sizeof(Object_1451FE940_3)+7)/8]; };


// 0x00000001451FE940
void sub_00000001451FE940(Object_1451FE940* pArg1, void* pArg2, unsigned char nArg3)
{
    int nLocal3;
    void* pLocal14;
    void* pLocal1;
    Alloc_1451FE940 tLocal11;
    void* pLocal15;
    void* pLocal2;
    void* pLocal16;
    void* pLocal22;
    if (!sub_00000001451FD6A0(pArg1))
    {
        return;
    }
    sub_00000001451FB210(&pLocal1);
    pLocal2 = sub_00000001451FC9A0(&pArg1->n18);
    nLocal3 = ((Interface_1451FE940*)pLocal2)->vf20(sub_00000001451FCBA0(&pLocal1));
    if (nLocal3 < 0)
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            LogMessage_X tLocal4;
            sub_0000000145127D70((Object_145127D70*)(&tLocal4), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 433);
            void* pLocal5 = sub_00000001403BD1A0(&tLocal4.b68, (void*)"Failed get INetFwAuthorizedApplications interface: ");
            void* pLocal7 = sub_00000001451F9DC0((void*)(long long)nLocal3);
            sub_000000014487F600(pLocal5, pLocal7);
            sub_0000000145127F90((Object_145127F90*)(&tLocal4));
        }
        sub_00000001451FBEE0(&pLocal1);
        return;
    }
    Ck_tLocal8 tLocal8;
    sub_00000001451FB0D0((Object_1451FE940_3*)&tLocal8, &nLocal3, &pLocal1);
    Object_1451FE940_4 tLocal9 = {};
    if (sub_00000001451FF530(pArg2))
    {
        GetModuleFileNameW(0, &tLocal9, 260);
    }
    else
    {
        wcsncpy((wchar_t*)(&tLocal9), (const wchar_t*)sub_00000001433B29D0(pArg2), 260);
    }
    Object_1451FE940_5 tLocal10;
    sub_00000001451FA1F0(&tLocal10, Object_14337AD40(&tLocal9, sub_000000014337AD30(&tLocal11)));
    Object_1451FE940_6 tLocal12;
    sub_00000001451FA070(&tLocal12);
    Object_1451FE940_7 tLocal13 = {};
    PathCanonicalizeW(&tLocal13, &tLocal9);
    sub_00000001451FB6F0((Object_1451FB6F0*)(&pLocal14), &tLocal13);
    sub_00000001451FB6F0((Object_1451FB6F0*)(&pLocal15), sub_00000001433B29D0(&tLocal12));
    sub_00000001451FB6F0((Object_1451FB6F0*)(&pLocal16), sub_00000001433B29D0(&tLocal10));
    nLocal3 = sub_00000001451FCDF0((Object_1451FCDF0*)((Object_1451FE940_3*)&tLocal8), &pLocal16, &pLocal14);
    sub_00000001451FC1A0(&pLocal16);
    if ((nLocal3 == -0x7FF8FFFB || nLocal3 == -0x7FFF0001) && nArg3)
    {
        sub_00000001451FA330(pLocal14);
        sub_00000001451FC1A0(&pLocal15);
        sub_00000001451FC1A0(&pLocal14);
        sub_000000014337E900(&tLocal12);
        sub_000000014337E900(&tLocal10);
        sub_00000001451FBEE0(&pLocal1);
        return;
    }
    else
    {
        if (nLocal3 < 0)
        {
            if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
            {
                LogMessage_X tLocal17;
                sub_0000000145127D70((Object_145127D70*)(&tLocal17), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 484);
                void* pLocal18 = sub_00000001403BD1A0(&tLocal17.b68, (void*)"Failed add game to windows firewall [");
                void* pLocal20 = sub_00000001403BD1A0(sub_000000014487F600(pLocal18, &tLocal13), (void*)"]: ");
                void* pLocal21 = sub_00000001451F9DC0((void*)(long long)nLocal3);
                sub_000000014487F600(pLocal20, pLocal21);
                sub_0000000145127F90((Object_145127F90*)(&tLocal17));
            }
            sub_00000001451FC1A0(&pLocal15);
            sub_00000001451FC1A0(&pLocal14);
            sub_000000014337E900(&tLocal12);
            sub_000000014337E900(&tLocal10);
            sub_00000001451FBEE0(&pLocal1);
            return;
        }
    }
    sub_00000001451FB670(&pLocal22, (void*)"Bonjour Service");
    nLocal3 = sub_00000001451FCDF0((Object_1451FCDF0*)((Object_1451FE940_3*)&tLocal8), &pLocal22, &pLocal15);
    sub_00000001451FC1A0(&pLocal22);
    if ((nLocal3 == -0x7FF8FFFB || nLocal3 == -0x7FFF0001) && nArg3)
    {
        sub_00000001451FA330(pLocal14);
        sub_00000001451FC1A0(&pLocal15);
        sub_00000001451FC1A0(&pLocal14);
        sub_000000014337E900(&tLocal12);
        sub_000000014337E900(&tLocal10);
        sub_00000001451FBEE0(&pLocal1);
        return;
    }
    else
    {
        if (nLocal3 < 0)
        {
            if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
            {
                LogMessage_X tLocal23;
                sub_0000000145127D70((Object_145127D70*)(&tLocal23), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\exe\\ClientSdkFirewallHelper\\src\\firewall_helper.cpp", 498);
                void* pLocal24 = sub_00000001403BD1A0(&tLocal23.b68, (void*)"Failed add Bonjour to windows firewall [");
                void* pLocal26 = sub_00000001451FF8A0(&tLocal12);
                void* pLocal27 = sub_000000014376E050(&tLocal12);
                Object_1451FE940_12 tLocal29;
                void* pLocal28 = sub_00000001451E1CF0(&tLocal29, pLocal27, pLocal26);
                void* pLocal30 = sub_00000001403BD1A0(sub_00000001403BD140(pLocal24, pLocal28), (void*)"]: ");
                void* pLocal31 = sub_00000001451F9DC0((void*)(long long)nLocal3);
                sub_000000014487F600(pLocal30, pLocal31);
                FreeBuffer(*(Buffer*)(&tLocal29));
                sub_0000000145127F90((Object_145127F90*)(&tLocal23));
            }
            sub_00000001451FC1A0(&pLocal15);
            sub_00000001451FC1A0(&pLocal14);
            sub_000000014337E900(&tLocal12);
            sub_000000014337E900(&tLocal10);
            sub_00000001451FBEE0(&pLocal1);
            return;
        }
    }
    sub_00000001451FC1A0(&pLocal15);
    sub_00000001451FC1A0(&pLocal14);
    sub_000000014337E900(&tLocal12);
    sub_000000014337E900(&tLocal10);
    sub_00000001451FBEE0(&pLocal1);
}
