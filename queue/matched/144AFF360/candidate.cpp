// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AFF360;
struct Object_144AFF360_1;
struct Object_144AFF360_1
{
    char _unk0x00[0x10];
};
struct Object_144AFF360
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000144A2F890(void*, void*);   // 0x0000000144A2F890
void* sub_0000000144A2FAD0(void*, void*);   // 0x0000000144A2FAD0
void* sub_0000000144A31180(void*, void*, void*);   // 0x0000000144A31180
void* sub_0000000144A313C0(void*, void*, void*);   // 0x0000000144A313C0
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
bool sub_0000000144B25EC0(void*, void*);   // 0x0000000144B25EC0

// 0x0000000144AFF360
bool sub_0000000144AFF360(void* pArg1, void* pArg2)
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
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\storage\\filesystem\\filesystem.cpp", 193);
                Object_144AFF360 tLocal4;
                void* pLocal5 = sub_0000000144A2F890(&tLocal3, sub_0000000144A31180(&tLocal4, (void*)"event", (void*)"path_is_empty"));
                Object_144AFF360_1 tLocal6;
                void* pLocal7 = sub_0000000144A313C0(&tLocal6, (void*)"method", (void*)"filesystem::LoadFile");
                sub_0000000144A2FAD0(pLocal5, pLocal7);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        return false;
    }
    return sub_0000000144B25EC0(pArg1, pArg2);
}
