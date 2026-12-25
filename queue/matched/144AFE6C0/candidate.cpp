// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AFE6C0;
struct Object_144AFE6C0_1;
struct Object_144AFE6C0_2;
struct Object_144AFE6C0_3;
struct Object_144AFE6C0_4;
struct Object_144AFE6C0_5;
struct Object_144AFE6C0_6;
struct Object_144AFE6C0_6
{
    char _unk0x00[0x10];
};
struct Object_144AFE6C0_5
{
    char _unk0x00[0x10];
};
struct Object_144AFE6C0_4
{
    char _unk0x00[0x10];
};
struct Object_144AFE6C0_3
{
    char _unk0x00[0x10];
};
struct Object_144AFE6C0_2
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x30F];
};
struct Object_144AFE6C0_1
{
    char _unk0x00[0x10];
};
struct Object_144AFE6C0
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
void* sub_00000001419B0410(void*, void*);   // 0x00000001419B0410
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void* sub_0000000144A2F7D0(void*, void*);   // 0x0000000144A2F7D0
void* sub_0000000144A2F890(void*, void*);   // 0x0000000144A2F890
void* sub_0000000144A2F910(void*, void*);   // 0x0000000144A2F910
void* sub_0000000144A310C0(void*, void*, void*);   // 0x0000000144A310C0
void* sub_0000000144A31180(void*, void*, void*);   // 0x0000000144A31180
void* sub_0000000144A31200(void*, void*, void*);   // 0x0000000144A31200
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144AF3E70(void*, void*);   // 0x0000000144AF3E70
void* sub_0000000144AF41F0(void*, void*, void*);   // 0x0000000144AF41F0
bool sub_0000000144AFF7E0(void*);   // 0x0000000144AFF7E0
void* sub_0000000144AFFF50(void*, void*);   // 0x0000000144AFFF50
void* sub_0000000144B00050(void*, void*, void*);   // 0x0000000144B00050

// 0x0000000144AFE6C0
bool sub_0000000144AFE6C0(void* pArg1)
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
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\filesystem.cpp", 50);
                Object_144AFE6C0 tLocal4;
                void* pLocal5 = sub_0000000144A2F890(&tLocal3, sub_0000000144A31180(&tLocal4, (void*)"event", (void*)"path_is_empty"));
                Object_144AFE6C0_1 tLocal6;
                void* pLocal7 = sub_0000000144AF41F0(&tLocal6, (void*)"method", (void*)"filesystem::MakeDirectories");
                sub_0000000144AF3E70(pLocal5, pLocal7);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        return false;
    }
    Object_144AFE6C0_2 tLocal8;
    sub_00000001419B0410(&tLocal8, sub_000000014033DC20(pArg1));
    if (tLocal8.ac00[0] && tLocal8.ac00[1] == 58 && !tLocal8.ac00[2])
        return true;
    if (sub_0000000144AFF7E0(&tLocal8))
        return true;
    int nLocal9 = sub_0000000143797690(&tLocal8, 1);
    if (!sub_000000014033AD30(&nLocal9))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal10 = sub_0000000144A376D0(nullptr);
                int nLocal11 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal12;
                sub_0000000144ABE670(&tLocal12, nLocal11, pLocal10, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\filesystem.cpp", 76);
                Object_144AFE6C0_3 tLocal13;
                void* pLocal14 = sub_0000000144A2F7D0(&tLocal12, sub_0000000144A310C0(&tLocal13, (void*)"event", (void*)"failed_to_create_directory"));
                Object_144AFE6C0_4 tLocal15;
                void* pLocal16 = sub_0000000144AF41F0(&tLocal15, (void*)"method", (void*)"filesystem::MakeDirectories");
                void* pLocal17 = sub_0000000144AF3E70(pLocal14, pLocal16);
                Object_144AFE6C0_5 tLocal18;
                void* pLocal19 = sub_0000000144B00050(&tLocal18, (void*)"path", pArg1);
                void* pLocal20 = sub_0000000144AFFF50(pLocal17, pLocal19);
                Object_144AFE6C0_6 tLocal21;
                void* pLocal22 = sub_0000000144A31200(&tLocal21, (void*)"error", &nLocal9);
                sub_0000000144A2F910(pLocal20, pLocal22);
                sub_0000000144ABE810(&tLocal12);
            }
        } while (0);
        return false;
    }
    return true;
}
