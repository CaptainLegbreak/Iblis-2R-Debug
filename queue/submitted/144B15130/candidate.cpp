// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144B15130;
struct Object_144B15130_1;
struct Object_144B15130_2;
struct Object_144B15130_3;
struct Object_144B15130_4;
struct Object_144B15130_5;
struct Object_144B15130_5
{
    char _unk0x00[0x10];
};
struct Object_144B15130_4
{
    char _unk0x00[0x10];
};
struct Object_144B15130_3
{
    char _unk0x00[0x10];
};
struct Object_144B15130_2
{
    char _unk0x00[0x10];
};
struct Object_144B15130_1
{
    char _unk0x00[0x10];
};
struct Object_144B15130
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF7];
    unsigned char n110;                     // 0x110
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144B15620(int);   // 0x0000000144B15620
void* sub_0000000144B16440(void*, void*);   // 0x0000000144B16440
void* sub_0000000144B16480(void*, void*);   // 0x0000000144B16480
void* sub_0000000144B16500(void*, void*);   // 0x0000000144B16500
void* sub_0000000144B16580(void*, void*);   // 0x0000000144B16580
void* sub_0000000144B165C0(void*, void*);   // 0x0000000144B165C0
void* sub_0000000144B16600(void*, void*, void*);   // 0x0000000144B16600
void* sub_0000000144B16640(void*, void*, void*);   // 0x0000000144B16640
void* sub_0000000144B166C0(void*, void*, void*);   // 0x0000000144B166C0
void* sub_0000000144B16740(void*, void*, void*);   // 0x0000000144B16740
void* sub_0000000144B16780(void*, void*, void*);   // 0x0000000144B16780
void* sub_0000000144B36EB0(void*);   // 0x0000000144B36EB0

// 0x0000000144B15130
bool sub_0000000144B15130(Object_144B15130* pArg1, void* pArg2, float fArg3)
{
    if (fArg3 > *(float*)sub_0000000144B36EB0(&pArg1->n110))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144B15620(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144B15620(0);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal3;
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_metering.cpp", 211);
                Object_144B15130_1 tLocal4;
                void* pLocal5 = sub_0000000144B16440(&tLocal3, sub_0000000144B16600(&tLocal4, (void*)"event", (void*)"metering_global_balance_exceeded"));
                Object_144B15130_2 tLocal6;
                void* pLocal7 = sub_0000000144B16740(&tLocal6, (void*)"method_config", pArg2);
                void* pLocal8 = sub_0000000144B16580(pLocal5, pLocal7);
                Object_144B15130_3 tLocal9;
                void* pLocal10 = sub_0000000144B16780(&tLocal9, (void*)"global_balance", sub_0000000144B36EB0(&pArg1->n110));
                void* pLocal11 = sub_0000000144B165C0(pLocal8, pLocal10);
                Object_144B15130_4 tLocal12;
                void* pLocal13 = sub_0000000144B166C0(&tLocal12, (void*)"global_income_rate", &pArg1->n18);
                void* pLocal14 = sub_0000000144B16500(pLocal11, pLocal13);
                Object_144B15130_5 tLocal15;
                void* pLocal16 = sub_0000000144B16640(&tLocal15, (void*)"call_cost", &fArg3);
                sub_0000000144B16480(pLocal14, pLocal16);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        return true;
    }
    return false;
}
