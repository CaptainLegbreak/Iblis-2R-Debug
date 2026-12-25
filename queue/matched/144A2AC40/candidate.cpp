// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2AC40;
struct Object_144A2AC40_1;
struct Object_144A2AC40_2;
struct Object_144ABE670;
struct Object_144A2AC40_2
{
    char _unk0x00[0x18];
};
struct Object_144A2AC40_1
{
    char _unk0x00[0x10];
};
struct Object_144A2AC40
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2B160(int);   // 0x0000000144A2B160
void* sub_0000000144A2F790(void*, void*);   // 0x0000000144A2F790
void* sub_0000000144A2FA90(void*, void*);   // 0x0000000144A2FA90
void* sub_0000000144A2FD10(void*, void*);   // 0x0000000144A2FD10
void* sub_0000000144A31080(void*, void*, void*);   // 0x0000000144A31080
void* sub_0000000144A31380(void*, void*, void*);   // 0x0000000144A31380
void* sub_0000000144A31600(void*, void*, void*);   // 0x0000000144A31600
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void sub_0000000144ADD190(void*, int);   // 0x0000000144ADD190
void* sub_0000000144AE1160();   // 0x0000000144AE1160

// 0x0000000144A2AC40
void sub_0000000144A2AC40(int nArg1)
{
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144A2B160(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal1 = sub_0000000144A2B160(0);
            int nLocal2 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal3;
            sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 762);
            Object_144A2AC40 tLocal4;
            void* pLocal5 = sub_0000000144A2F790(&tLocal3, sub_0000000144A31080(&tLocal4, (void*)"event", (void*)"destroy_connection_called"));
            Object_144A2AC40_1 tLocal6;
            void* pLocal7 = sub_0000000144A31380(&tLocal6, (void*)"method", (void*)"DestroyConnection");
            void* pLocal8 = sub_0000000144A2FA90(pLocal5, pLocal7);
            Object_144A2AC40_2 tLocal9;
            void* pLocal10 = sub_0000000144A31600(&tLocal9, (void*)"connection_id", &nArg1);
            sub_0000000144A2FD10(pLocal8, pLocal10);
            sub_0000000144ABE810(&tLocal3);
        }
    } while (0);
    void* pLocal11 = sub_0000000144AE1160();
    int nLocal12 = nArg1;
    sub_0000000144ADD190(pLocal11, nLocal12);
}
