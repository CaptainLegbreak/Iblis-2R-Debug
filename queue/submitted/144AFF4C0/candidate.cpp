// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AFF4C0;
struct Object_144AFF4C0_1;
struct Object_144AFF4C0_2;
struct Object_144AFF4C0_3;
struct Object_144AFF4C0_4;
struct Object_144AFF4C0_5;
struct Object_144AFF4C0_5
{
    char _unk0x00[0x10];
};
struct Object_144AFF4C0_4
{
    char _unk0x00[0x10];
};
struct Object_144AFF4C0_3
{
    char _unk0x00[0x10];
};
struct Object_144AFF4C0_2
{
    char _unk0x00[0x10];
};
struct Object_144AFF4C0_1
{
    char _unk0x00[0x10];
};
struct Object_144AFF4C0
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
int sub_0000000143790790(void*);   // 0x0000000143790790
void* sub_0000000144A2F690(void*, void*);   // 0x0000000144A2F690
void* sub_0000000144A2F890(void*, void*);   // 0x0000000144A2F890
void* sub_0000000144A2F910(void*, void*);   // 0x0000000144A2F910
void* sub_0000000144A30F80(void*, void*, void*);   // 0x0000000144A30F80
void* sub_0000000144A31180(void*, void*, void*);   // 0x0000000144A31180
void* sub_0000000144A31200(void*, void*, void*);   // 0x0000000144A31200
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ADF1C0(void*, void*);   // 0x0000000144ADF1C0
void* sub_0000000144ADF300(void*, void*, void*);   // 0x0000000144ADF300
void* sub_0000000144AFFFD0(void*, void*);   // 0x0000000144AFFFD0
void* sub_0000000144B000D0(void*, void*, void*);   // 0x0000000144B000D0

// 0x0000000144AFF4C0
bool sub_0000000144AFF4C0(void* pArg1)
{
    if (sub_00000001403975D0(pArg1))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144A376D0(nullptr);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal3;
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\filesystem.cpp", 144);
                Object_144AFF4C0 tLocal4;
                void* pLocal5 = sub_0000000144A2F890(&tLocal3, sub_0000000144A31180(&tLocal4, (void*)"event", (void*)"path_is_empty"));
                Object_144AFF4C0_1 tLocal6;
                void* pLocal7 = sub_0000000144ADF300(&tLocal6, (void*)"method", (void*)"filesystem::DeleteFile");
                sub_0000000144ADF1C0(pLocal5, pLocal7);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        return false;
    }
    int nLocal8 = sub_0000000143790790(sub_000000014033DC20(pArg1));
    if (!sub_000000014033AD30(&nLocal8))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal9 = sub_0000000144A376D0(nullptr);
                int nLocal10 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal11;
                sub_0000000144ABE670(&tLocal11, nLocal10, pLocal9, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\filesystem.cpp", 154);
                Object_144AFF4C0_2 tLocal12;
                void* pLocal13 = sub_0000000144A2F690(&tLocal11, sub_0000000144A30F80(&tLocal12, (void*)"event", (void*)"failed_to_delete_file"));
                Object_144AFF4C0_3 tLocal14;
                void* pLocal15 = sub_0000000144ADF300(&tLocal14, (void*)"method", (void*)"filesystem::DeleteFile");
                void* pLocal16 = sub_0000000144ADF1C0(pLocal13, pLocal15);
                Object_144AFF4C0_4 tLocal17;
                void* pLocal18 = sub_0000000144B000D0(&tLocal17, (void*)"filename", pArg1);
                void* pLocal19 = sub_0000000144AFFFD0(pLocal16, pLocal18);
                Object_144AFF4C0_5 tLocal20;
                void* pLocal21 = sub_0000000144A31200(&tLocal20, (void*)"error", &nLocal8);
                sub_0000000144A2F910(pLocal19, pLocal21);
                sub_0000000144ABE810(&tLocal11);
            }
        } while (0);
        return false;
    }
    return true;
}
