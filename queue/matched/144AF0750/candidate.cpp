// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_144AF0750)(void*, int, void*);
struct Object_144ABE670;
struct Object_144AF0750;
struct Object_144AF0750_1;
struct Object_144AF0750_2;
struct Object_144AF0750_3;
struct Object_144AF0750_4;
struct Object_144AF0750_5;
struct Object_144AF50C0;
struct Object_144AF0750_5
{
    char _unk0x00[0x18];
};
struct Object_144AF0750_4
{
    char _unk0x00[0x10];
};
struct Object_144AF0750_3
{
    char _unk0x00[0x10];
};
struct Object_144AF0750_2
{
    char _unk0x00[0x58];
    Fn_144AF0750 p58;                       // 0x58
};
struct Object_144AF0750_1
{
    char _unk0x00[0x10];
};
struct Object_144AF0750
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
    char _unk0x91[0xF];
    unsigned char nA0;                      // 0xA0
};

void* sub_0000000144A2FA10(void*, void*);   // 0x0000000144A2FA10
void* sub_0000000144A31300(void*, void*, void*);   // 0x0000000144A31300
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACB980(void*, void*);   // 0x0000000144ACB980
void* sub_0000000144ACCF10(void*, void*, void*);   // 0x0000000144ACCF10
void* sub_0000000144AF3DF0(void*, void*);   // 0x0000000144AF3DF0
void* sub_0000000144AF3F70(void*, void*);   // 0x0000000144AF3F70
void* sub_0000000144AF4170(void*, void*, void*);   // 0x0000000144AF4170
void* sub_0000000144AF42F0(void*, void*, void*);   // 0x0000000144AF42F0
void* sub_0000000144AF50A0(void*);   // 0x0000000144AF50A0
bool sub_0000000144AF50C0(Object_144AF50C0*);   // 0x0000000144AF50C0

// 0x0000000144AF0750
void sub_0000000144AF0750(Object_144AF50C0* pArg1)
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
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 888);
                Object_144AF0750 tLocal4;
                void* pLocal5 = sub_0000000144ACB980(&tLocal3, sub_0000000144ACCF10(&tLocal4, (void*)"event", (void*)"schannel_context_is_not_initialized"));
                Object_144AF0750_1 tLocal6;
                void* pLocal7 = sub_0000000144A31300(&tLocal6, (void*)"method", (void*)"OnHandshakeDone");
                sub_0000000144A2FA10(pLocal5, pLocal7);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        return;
    }
    int nLocal8 = ((Object_144AF0750_2*)sub_0000000144AF50A0(pArg1->p58))->p58(&pArg1->n90, 4, &pArg1->nA0);
    if (nLocal8 != 0)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal9 = sub_0000000144A376D0(nullptr);
                int nLocal10 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal11;
                sub_0000000144ABE670(&tLocal11, nLocal10, pLocal9, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 902);
                Object_144AF0750_3 tLocal12;
                void* pLocal13 = sub_0000000144AF3DF0(&tLocal11, sub_0000000144AF4170(&tLocal12, (void*)"event", (void*)"schannel_error_reading_SECPKG_ATTR_STREAM_SIZES"));
                Object_144AF0750_4 tLocal14;
                void* pLocal15 = sub_0000000144A31300(&tLocal14, (void*)"method", (void*)"OnHandshakeDone");
                void* pLocal16 = sub_0000000144A2FA10(pLocal13, pLocal15);
                Object_144AF0750_5 tLocal17;
                void* pLocal18 = sub_0000000144AF42F0(&tLocal17, (void*)"status", &nLocal8);
                sub_0000000144AF3F70(pLocal16, pLocal18);
                sub_0000000144ABE810(&tLocal11);
            }
        } while (0);
    }
}
