// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144B14F90;
struct Object_144B14F90_1;
struct Object_144B14F90_2;
struct Object_144B14F90_3;
struct Object_144B14F90_3
{
    char _unk0x00[0x10];
};
struct Object_144B14F90_2
{
    char _unk0x00[0x10];
};
struct Object_144B14F90_1
{
    char _unk0x00[0x10];
};
struct Object_144B14F90
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACB940(void*, void*);   // 0x0000000144ACB940
void* sub_0000000144ACCED0(void*, void*, void*);   // 0x0000000144ACCED0
void* sub_0000000144B15620(int);   // 0x0000000144B15620
void* sub_0000000144B16540(void*, void*);   // 0x0000000144B16540
void* sub_0000000144B16580(void*, void*);   // 0x0000000144B16580
void* sub_0000000144B16700(void*, void*, void*);   // 0x0000000144B16700
void* sub_0000000144B16740(void*, void*, void*);   // 0x0000000144B16740

// 0x0000000144B14F90
bool sub_0000000144B14F90(void* pArg1, void* pArg2, Object_144B14F90* pArg3)
{
    if (0.99999f > pArg3->f08)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144B15620(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144B15620(0);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal3;
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_metering.cpp", 143);
                Object_144B14F90_1 tLocal4;
                void* pLocal5 = sub_0000000144ACB940(&tLocal3, sub_0000000144ACCED0(&tLocal4, (void*)"event", (void*)"metering_method_rate_exceeded"));
                Object_144B14F90_2 tLocal6;
                void* pLocal7 = sub_0000000144B16740(&tLocal6, (void*)"method_config", pArg2);
                void* pLocal8 = sub_0000000144B16580(pLocal5, pLocal7);
                Object_144B14F90_3 tLocal9;
                void* pLocal10 = sub_0000000144B16700(&tLocal9, (void*)"method_rate_balance", &pArg3->f08);
                sub_0000000144B16540(pLocal8, pLocal10);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        return true;
    }
    return false;
}
