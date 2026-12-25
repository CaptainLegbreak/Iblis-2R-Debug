// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AFF050;
struct Object_144AFF050_1;
struct Object_144AFF050_2;
struct Object_144AFF050_3;
struct Object_144AFF050_4;
struct Object_144AFF050_5;
struct Object_144AFF050_5
{
    char _unk0x00[0x18];
};
struct Object_144AFF050_4
{
    char _unk0x00[0x10];
};
struct Object_144AFF050_3
{
    char _unk0x00[0x10];
};
struct Object_144AFF050_2
{
    char _unk0x00[0x10];
};
struct Object_144AFF050_1
{
    char _unk0x00[0x10];
};
struct Object_144AFF050
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
int sub_00000001406B29C0();   // 0x00000001406B29C0
void* sub_0000000144A2F650(void*, void*);   // 0x0000000144A2F650
void* sub_0000000144A2F890(void*, void*);   // 0x0000000144A2F890
void* sub_0000000144A2FAD0(void*, void*);   // 0x0000000144A2FAD0
void* sub_0000000144A30F40(void*, void*, void*);   // 0x0000000144A30F40
void* sub_0000000144A31180(void*, void*, void*);   // 0x0000000144A31180
void* sub_0000000144A313C0(void*, void*, void*);   // 0x0000000144A313C0
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144AFFFD0(void*, void*);   // 0x0000000144AFFFD0
void* sub_0000000144B00010(void*, void*);   // 0x0000000144B00010
void* sub_0000000144B000D0(void*, void*, void*);   // 0x0000000144B000D0
void* sub_0000000144B00110(void*, void*, void*);   // 0x0000000144B00110
bool sub_0000000144B25870(void*, void*, void*, unsigned char);   // 0x0000000144B25870

// 0x0000000144AFF050
bool sub_0000000144AFF050(void* pArg1, void* pArg2, long long nArg3, unsigned char nArg4)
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
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\filesystem.cpp", 171);
                Object_144AFF050 tLocal4;
                void* pLocal5 = sub_0000000144A2F890(&tLocal3, sub_0000000144A31180(&tLocal4, (void*)"event", (void*)"path_is_empty"));
                Object_144AFF050_1 tLocal6;
                void* pLocal7 = sub_0000000144A313C0(&tLocal6, (void*)"method", (void*)"filesystem::SaveFile");
                sub_0000000144A2FAD0(pLocal5, pLocal7);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        return false;
    }
    if (nArg3 > (unsigned long long)(unsigned int)sub_00000001406B29C0())
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal8 = sub_0000000144A376D0(nullptr);
                int nLocal9 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal10;
                sub_0000000144ABE670(&tLocal10, nLocal9, pLocal8, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\filesystem.cpp", 180);
                Object_144AFF050_2 tLocal11;
                void* pLocal12 = sub_0000000144A2F650(&tLocal10, sub_0000000144A30F40(&tLocal11, (void*)"event", (void*)"failed_to_save_file"));
                Object_144AFF050_3 tLocal13;
                void* pLocal14 = sub_0000000144A313C0(&tLocal13, (void*)"method", (void*)"filesystem::SaveFile");
                void* pLocal15 = sub_0000000144A2FAD0(pLocal12, pLocal14);
                Object_144AFF050_4 tLocal16;
                void* pLocal17 = sub_0000000144B000D0(&tLocal16, (void*)"filename", pArg1);
                void* pLocal18 = sub_0000000144AFFFD0(pLocal15, pLocal17);
                Object_144AFF050_5 tLocal19;
                void* pLocal20 = sub_0000000144B00110(&tLocal19, (void*)"size larger than uint32", &nArg3);
                sub_0000000144B00010(pLocal18, pLocal20);
                sub_0000000144ABE810(&tLocal10);
            }
        } while (0);
        return false;
    }
    return sub_0000000144B25870(pArg1, pArg2, (void*)nArg3, nArg4);
}
