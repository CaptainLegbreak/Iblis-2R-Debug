// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AFED50;
struct Object_144AFED50_1;
struct Object_144AFED50_2;
struct Object_144AFED50_3;
struct Object_144AFED50_4;
struct Object_144AFED50_5;
struct Object_144AFED50_6;
struct Object_144AFED50_6
{
    char _unk0x00[0x10];
};
struct Object_144AFED50_5
{
    char _unk0x00[0x10];
};
struct Object_144AFED50_4
{
    char _unk0x00[0x10];
};
struct Object_144AFED50_3
{
    char _unk0x00[0x10];
};
struct Object_144AFED50_2
{
    char _unk0x00[0x30];
};
struct Object_144AFED50_1
{
    char _unk0x00[0x10];
};
struct Object_144AFED50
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
int sub_0000000143790B00(void*, void*);   // 0x0000000143790B00
void* sub_0000000144A2F650(void*, void*);   // 0x0000000144A2F650
void* sub_0000000144A2F890(void*, void*);   // 0x0000000144A2F890
void* sub_0000000144A2F910(void*, void*);   // 0x0000000144A2F910
void* sub_0000000144A30F40(void*, void*, void*);   // 0x0000000144A30F40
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

// 0x0000000144AFED50
bool sub_0000000144AFED50(void* pArg1)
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
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\filesystem.cpp", 118);
                Object_144AFED50 tLocal4;
                void* pLocal5 = sub_0000000144A2F890(&tLocal3, sub_0000000144A31180(&tLocal4, (void*)"event", (void*)"path_is_empty"));
                Object_144AFED50_1 tLocal6;
                void* pLocal7 = sub_0000000144ADF300(&tLocal6, (void*)"method", (void*)"filesystem::FileExists");
                sub_0000000144ADF1C0(pLocal5, pLocal7);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        return false;
    }
    Object_144AFED50_2 tLocal8;
    int nLocal9 = sub_0000000143790B00(sub_000000014033DC20(pArg1), &tLocal8);
    if (!sub_000000014033AD30(&nLocal9))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal10 = sub_0000000144A376D0(nullptr);
                int nLocal11 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal12;
                sub_0000000144ABE670(&tLocal12, nLocal11, pLocal10, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\filesystem.cpp", 131);
                Object_144AFED50_3 tLocal13;
                void* pLocal14 = sub_0000000144A2F650(&tLocal12, sub_0000000144A30F40(&tLocal13, (void*)"event", (void*)"failed_to_stat_file"));
                Object_144AFED50_4 tLocal15;
                void* pLocal16 = sub_0000000144ADF300(&tLocal15, (void*)"method", (void*)"filesystem::FileExists");
                void* pLocal17 = sub_0000000144ADF1C0(pLocal14, pLocal16);
                Object_144AFED50_5 tLocal18;
                void* pLocal19 = sub_0000000144B000D0(&tLocal18, (void*)"filename", pArg1);
                void* pLocal20 = sub_0000000144AFFFD0(pLocal17, pLocal19);
                Object_144AFED50_6 tLocal21;
                void* pLocal22 = sub_0000000144A31200(&tLocal21, (void*)"error", &nLocal9);
                sub_0000000144A2F910(pLocal20, pLocal22);
                sub_0000000144ABE810(&tLocal12);
            }
        } while (0);
        return false;
    }
    return true;
}
