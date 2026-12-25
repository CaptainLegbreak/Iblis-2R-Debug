// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2C060;
struct Object_144A2C060_1;
struct Object_144A2C060_2;
struct Object_144A2C060_3;
struct Object_144ABE670;
struct Object_144A2C060_3
{
    char _unk0x00[0x10];
};
struct Object_144A2C060_2
{
    char _unk0x00[0x10];
};
struct Object_144A2C060_1
{
    char _unk0x00[0x10];
};
struct Object_144A2C060
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2B160(int);   // 0x0000000144A2B160
void* sub_0000000144A2F890(void*, void*);   // 0x0000000144A2F890
void* sub_0000000144A2FBD0(void*, void*);   // 0x0000000144A2FBD0
void* sub_0000000144A2FC10(void*, void*);   // 0x0000000144A2FC10
void* sub_0000000144A2FD10(void*, void*);   // 0x0000000144A2FD10
void* sub_0000000144A31180(void*, void*, void*);   // 0x0000000144A31180
void* sub_0000000144A314C0(void*, void*, void*);   // 0x0000000144A314C0
void* sub_0000000144A31500(void*, void*, void*);   // 0x0000000144A31500
void* sub_0000000144A31600(void*, void*, void*);   // 0x0000000144A31600
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0

// 0x0000000144A2C060
void sub_0000000144A2C060(int nArg1, int nArg2)
{
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144A2B160(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal1 = sub_0000000144A2B160(0);
            int nLocal2 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal3;
            sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 489);
            Object_144A2C060 tLocal4;
            void* pLocal5 = sub_0000000144A2F890(&tLocal3, sub_0000000144A31180(&tLocal4, (void*)"event", (void*)"on_disconnect"));
            Object_144A2C060_1 tLocal6;
            void* pLocal7 = sub_0000000144A314C0(&tLocal6, (void*)"method", (void*)"OnDisconnect");
            void* pLocal8 = sub_0000000144A2FBD0(pLocal5, pLocal7);
            Object_144A2C060_2 tLocal9;
            void* pLocal10 = sub_0000000144A31600(&tLocal9, (void*)"connection_id", &nArg1);
            void* pLocal11 = sub_0000000144A2FD10(pLocal8, pLocal10);
            Object_144A2C060_3 tLocal12;
            void* pLocal13 = sub_0000000144A31500(&tLocal12, (void*)"status", &nArg2);
            sub_0000000144A2FC10(pLocal11, pLocal13);
            sub_0000000144ABE810(&tLocal3);
        }
    } while (0);
}
