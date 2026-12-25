// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_144AF1740)(void*, int, void*);
struct Object_144ABE670;
struct Object_144AF1740;
struct Object_144AF1740_1;
struct Object_144AF1740_2;
struct Object_144AF1740_3;
struct Object_144AF1740_4;
struct Object_144AF1740_5;
struct Object_144AF50C0;
struct Object_144AF1740_5
{
    char _unk0x00[0x10];
};
struct Object_144AF1740_4
{
    char _unk0x00[0x10];
};
struct Object_144AF1740_3
{
    char _unk0x00[0x10];
};
struct Object_144AF1740_2
{
    char _unk0x00[0x58];
    Fn_144AF1740 p58;                       // 0x58
};
struct Object_144AF1740_1
{
    char _unk0x00[0x10];
};
struct Object_144AF1740
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};
struct Object_144AF50C0
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    char _unk0x60[0x30];
    unsigned char n90;                      // 0x90
};

void* sub_0000000144A2FAD0(void*, void*);   // 0x0000000144A2FAD0
void* sub_0000000144A313C0(void*, void*, void*);   // 0x0000000144A313C0
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACB980(void*, void*);   // 0x0000000144ACB980
void* sub_0000000144ACCF10(void*, void*, void*);   // 0x0000000144ACCF10
void* sub_0000000144AF3D70(void*, void*);   // 0x0000000144AF3D70
void* sub_0000000144AF3F70(void*, void*);   // 0x0000000144AF3F70
void* sub_0000000144AF40F0(void*, void*, void*);   // 0x0000000144AF40F0
void* sub_0000000144AF42F0(void*, void*, void*);   // 0x0000000144AF42F0
void* sub_0000000144AF50A0(void*);   // 0x0000000144AF50A0
bool sub_0000000144AF50C0(Object_144AF50C0*);   // 0x0000000144AF50C0

// 0x0000000144AF1740
void* sub_0000000144AF1740(Object_144AF50C0* pArg1)
{
    if (!sub_0000000144AF50C0(pArg1))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144A376D0(nullptr);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal3;
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 0x484);
                Object_144AF1740 tLocal4;
                void* pLocal5 = sub_0000000144ACB980(&tLocal3, sub_0000000144ACCF10(&tLocal4, (void*)"event", (void*)"schannel_context_is_not_initialized"));
                Object_144AF1740_1 tLocal6;
                void* pLocal7 = sub_0000000144A313C0(&tLocal6, (void*)"method", (void*)"GetRemoteCertificate");
                sub_0000000144A2FAD0(pLocal5, pLocal7);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        return nullptr;
    }
    void* pLocal8 = nullptr;
    int nLocal9 = ((Object_144AF1740_2*)sub_0000000144AF50A0(pArg1->p58))->p58(&pArg1->n90, 83, &pLocal8);
    if (nLocal9 != 0)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal10 = sub_0000000144A376D0(nullptr);
                int nLocal11 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal12;
                sub_0000000144ABE670(&tLocal12, nLocal11, pLocal10, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 0x491);
                Object_144AF1740_3 tLocal13;
                void* pLocal14 = sub_0000000144AF3D70(&tLocal12, sub_0000000144AF40F0(&tLocal13, (void*)"event", (void*)"schannel_error_querying_remote_certificate"));
                Object_144AF1740_4 tLocal15;
                void* pLocal16 = sub_0000000144A313C0(&tLocal15, (void*)"method", (void*)"GetRemoteCertificate");
                void* pLocal17 = sub_0000000144A2FAD0(pLocal14, pLocal16);
                Object_144AF1740_5 tLocal18;
                void* pLocal19 = sub_0000000144AF42F0(&tLocal18, (void*)"status", &nLocal9);
                sub_0000000144AF3F70(pLocal17, pLocal19);
                sub_0000000144ABE810(&tLocal12);
            }
        } while (0);
        return nullptr;
    }
    return pLocal8;
}
