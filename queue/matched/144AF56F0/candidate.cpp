// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AF56F0;
struct Object_144AF56F0_1;
struct Object_144AF56F0_2;
struct Object_144AF56F0_3;
struct Object_144AF56F0_4;
struct Object_144AF56F0_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_144AF56F0_3
{
    char _unk0x00[0x20];
};
struct Object_144AF56F0_2
{
    void* _unk0x00[3];
};
struct Object_144AF56F0_1
{
    char _unk0x00[0x10];
};
struct Object_144AF56F0
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

extern void* g_module;   // 0x000000014B896E50
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
bool sub_0000000144A3AB10(void*, void*);   // 0x0000000144A3AB10
void* sub_0000000144A3AB60(void*);   // 0x0000000144A3AB60
void* sub_0000000144A3B250(void*, void*);   // 0x0000000144A3B250
void* sub_0000000144A3B4C0(void*, void*, void*);   // 0x0000000144A3B4C0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACB940(void*, void*);   // 0x0000000144ACB940
void* sub_0000000144ACCED0(void*, void*, void*);   // 0x0000000144ACCED0
void* sub_0000000144AF3F30(void*, void*);   // 0x0000000144AF3F30
void* sub_0000000144AF42B0(void*, void*, void*);   // 0x0000000144AF42B0

// 0x0000000144AF56F0
void* sub_0000000144AF56F0(int nArg1)
{
    if (!g_module)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144A376D0(nullptr);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal3;
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_system.cpp", 31);
                Object_144AF56F0 tLocal4;
                void* pLocal5 = sub_0000000144ACB940(&tLocal3, sub_0000000144ACCED0(&tLocal4, (void*)"event", (void*)"ssl_module_is_not_initialized"));
                Object_144AF56F0_1 tLocal6;
                void* pLocal7 = sub_0000000144AF42B0(&tLocal6, (void*)"method", (void*)"ssl:FindFilter");
                sub_0000000144AF3F30(pLocal5, pLocal7);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        return nullptr;
    }
    void* pLocal8 = g_module;
    Object_144AF56F0_2 tLocal9;
    sub_0000000144A3B4C0(pLocal8, &tLocal9, &nArg1);
    void* pLocal10 = g_module;
    Object_144AF56F0_3 tLocal11;
    return sub_0000000144A3AB10(&tLocal9, sub_0000000144A3B250(pLocal10, &tLocal11)) ? ((Object_144AF56F0_4*)sub_0000000144A3AB60(&tLocal9))->p08 : nullptr;
}
