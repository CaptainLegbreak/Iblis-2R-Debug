// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2B4A0;
struct Object_144A2B4A0_1;
struct Object_144A2B4A0_2;
struct Object_144A2B4A0_3;
struct Object_144ABE670;
struct Object_144A2B4A0_3
{
    char _unk0x00[0x10];
};
struct Object_144A2B4A0_2
{
    char _unk0x00[0x10];
};
struct Object_144A2B4A0_1
{
    char _unk0x00[0x10];
};
struct Object_144A2B4A0
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2B160(int);   // 0x0000000144A2B160
void* sub_0000000144A2F6D0(void*, void*);   // 0x0000000144A2F6D0
void* sub_0000000144A2FA10(void*, void*);   // 0x0000000144A2FA10
void* sub_0000000144A2FD10(void*, void*);   // 0x0000000144A2FD10
void* sub_0000000144A2FD50(void*, void*);   // 0x0000000144A2FD50
void* sub_0000000144A30FC0(void*, void*, void*);   // 0x0000000144A30FC0
void* sub_0000000144A31300(void*, void*, void*);   // 0x0000000144A31300
void* sub_0000000144A31600(void*, void*, void*);   // 0x0000000144A31600
void* sub_0000000144A31640(void*, void*, void*);   // 0x0000000144A31640
int sub_0000000144A39CD0(void*);   // 0x0000000144A39CD0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0

// 0x0000000144A2B4A0
void sub_0000000144A2B4A0(void* pArg1, void* pArg2)
{
    if (sub_0000000144A39CD0(pArg2))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A2B160(0)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144A2B160(0);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal3;
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 274);
                Object_144A2B4A0 tLocal4;
                void* pLocal5 = sub_0000000144A2F6D0(&tLocal3, sub_0000000144A30FC0(&tLocal4, (void*)"event", (void*)"method_type_keep_alive"));
                Object_144A2B4A0_1 tLocal6;
                void* pLocal7 = sub_0000000144A31300(&tLocal6, (void*)"method", (void*)"HandleKeepAlive");
                void* pLocal8 = sub_0000000144A2FA10(pLocal5, pLocal7);
                int nLocal9 = sub_0000000144AC1EB0(pArg1);
                Object_144A2B4A0_2 tLocal10;
                void* pLocal11 = sub_0000000144A31600(&tLocal10, (void*)"connection_id", &nLocal9);
                void* pLocal12 = sub_0000000144A2FD10(pLocal8, pLocal11);
                Object_144A2B4A0_3 tLocal13;
                void* pLocal14 = sub_0000000144A31640(&tLocal13, (void*)"header", pArg2);
                sub_0000000144A2FD50(pLocal12, pLocal14);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
    }
}
