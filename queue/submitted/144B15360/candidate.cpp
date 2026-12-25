// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144B15360;
struct Object_144B15360_1;
struct Object_144B15360_2;
struct Object_144B15360_3;
struct Object_144B15360_4;
struct Object_144B15360_5;
struct Object_144B15360_6;
struct Object_144B16F80;
struct Object_144B15360_6
{
    char _unk0x00[0x18];
};
struct Object_144B15360_5
{
    char _unk0x00[0x10];
};
struct Object_144B15360_4
{
    char _unk0x00[0x10];
};
struct Object_144B15360_3
{
    char _unk0x00[0x10];
};
struct Object_144B15360_2
{
    char _unk0x00[0x10];
};
struct Object_144B15360_1
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};
struct Object_144B15360
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    float f14;                              // 0x14
    float f18;                              // 0x18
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
bool sub_0000000144B16C60(void*);   // 0x0000000144B16C60
bool sub_0000000144B16D50(void*);   // 0x0000000144B16D50
float sub_0000000144B16F80(Object_144B16F80*);   // 0x0000000144B16F80

// 0x0000000144B15360
bool sub_0000000144B15360(Object_144B15360* pArg1, Object_144B16F80* pArg2, Object_144B15360_1* pArg3, float fArg4)
{
    unsigned char nLocal1 = sub_0000000144B16C60(pArg2) && (pArg1->n10 || sub_0000000144B16D50(pArg2)) ? true : false;
    if (nLocal1 && fArg4 > pArg3->f0C)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144B15620(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal2 = sub_0000000144B15620(0);
                int nLocal3 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal4;
                sub_0000000144ABE670(&tLocal4, nLocal3, pLocal2, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_metering.cpp", 245);
                Object_144B15360_2 tLocal5;
                void* pLocal6 = sub_0000000144B16440(&tLocal4, sub_0000000144B16600(&tLocal5, (void*)"event", (void*)"metering_method_balance_exceeded"));
                Object_144B15360_3 tLocal7;
                void* pLocal8 = sub_0000000144B16740(&tLocal7, (void*)"method_config", pArg2);
                void* pLocal9 = sub_0000000144B16580(pLocal6, pLocal8);
                Object_144B15360_4 tLocal10;
                void* pLocal11 = sub_0000000144B16780(&tLocal10, (void*)"method_balance", &pArg3->f0C);
                void* pLocal12 = sub_0000000144B165C0(pLocal9, pLocal11);
                float fLocal13 = sub_0000000144B16D50(pArg2) ? sub_0000000144B16F80(pArg2) * pArg1->f14 : pArg1->f18;
                Object_144B15360_5 tLocal14;
                void* pLocal15 = sub_0000000144B166C0(&tLocal14, (void*)"method_income_rate", &fLocal13);
                void* pLocal16 = sub_0000000144B16500(pLocal12, pLocal15);
                Object_144B15360_6 tLocal17;
                void* pLocal18 = sub_0000000144B16640(&tLocal17, (void*)"call_cost", &fArg4);
                sub_0000000144B16480(pLocal16, pLocal18);
                sub_0000000144ABE810(&tLocal4);
            }
        } while (0);
        return true;
    }
    return false;
}
