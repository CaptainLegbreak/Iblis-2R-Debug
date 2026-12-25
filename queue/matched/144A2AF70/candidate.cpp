// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2AF70;
struct Object_144ABE670;
struct Object_144A2AF70
{
    char _unk0x00[0x18];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

extern char g_000000014B896AB8[];   // 0x000000014B896AB8
void* sub_0000000144A2F7D0(void*, void*);   // 0x0000000144A2F7D0
void* sub_0000000144A310C0(void*, void*, void*);   // 0x0000000144A310C0
void* sub_0000000144A32FC0(void*);   // 0x0000000144A32FC0
void sub_0000000144A35670(void*);   // 0x0000000144A35670
void* sub_0000000144A35830(void*, void*);   // 0x0000000144A35830
bool sub_0000000144A35BD0(void*);   // 0x0000000144A35BD0
void* sub_0000000144A35D30(void*);   // 0x0000000144A35D30
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0

// 0x0000000144A2AF70
void* sub_0000000144A2AF70()
{
    if (!sub_0000000144A35BD0(g_000000014B896AB8))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144A376D0(nullptr);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal3;
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 68);
                Object_144A2AF70 tLocal4;
                sub_0000000144A2F7D0(&tLocal3, sub_0000000144A310C0(&tLocal4, (void*)"event", (void*)"low_option_not_initialized"));
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        void* pLocal5;
        sub_0000000144A35830(g_000000014B896AB8, sub_0000000144A32FC0(&pLocal5));
        sub_0000000144A35670(&pLocal5);
    }
    return sub_0000000144A35D30(g_000000014B896AB8);
}
