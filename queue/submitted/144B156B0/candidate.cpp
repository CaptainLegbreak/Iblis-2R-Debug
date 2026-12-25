// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144B156B0;
struct Object_144B156B0_1;
struct Object_144B156B0_2;
struct Object_144B156B0_3;
struct Object_144B156B0_4;
struct Object_144B156B0_4
{
    char _unk0x00[0x10];
};
struct Object_144B156B0_3
{
    char _unk0x00[0x10];
};
struct Object_144B156B0_2
{
    char _unk0x00[0x10];
};
struct Object_144B156B0_1
{
    char _unk0x00[0x10];
};
struct Object_144B156B0
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2F7D0(void*, void*);   // 0x0000000144A2F7D0
void* sub_0000000144A2FCD0(void*, void*);   // 0x0000000144A2FCD0
void* sub_0000000144A310C0(void*, void*, void*);   // 0x0000000144A310C0
void* sub_0000000144A315C0(void*, void*, void*);   // 0x0000000144A315C0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACBB00(void*, void*);   // 0x0000000144ACBB00
void* sub_0000000144ACD110(void*, void*, void*);   // 0x0000000144ACD110
void* sub_0000000144B15620(int);   // 0x0000000144B15620
void* sub_0000000144B164C0(void*, void*);   // 0x0000000144B164C0
void* sub_0000000144B16680(void*, void*, void*);   // 0x0000000144B16680
bool sub_0000000144B16DA0(void*);   // 0x0000000144B16DA0
bool sub_0000000144B16DF0(void*);   // 0x0000000144B16DF0
int sub_0000000144B16FA0(void*);   // 0x0000000144B16FA0
int sub_0000000144B16FC0(void*);   // 0x0000000144B16FC0

// 0x0000000144B156B0
bool sub_0000000144B156B0(unsigned int nArg1, unsigned int nArg2, void* pArg3)
{
    unsigned int nLocal1 = sub_0000000144B16DA0(pArg3) ? sub_0000000144B16FA0(pArg3) : 0x10000;
    unsigned int nLocal2 = sub_0000000144B16DF0(pArg3) ? sub_0000000144B16FC0(pArg3) : 0x100000;
    if (nArg1 > nLocal1 || nArg2 > nLocal2)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144B15620(0)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
            {
                void* pLocal3 = sub_0000000144B15620(0);
                int nLocal4 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal5;
                sub_0000000144ABE670(&tLocal5, nLocal4, pLocal3, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_metering.cpp", 48);
                Object_144B156B0 tLocal6;
                void* pLocal7 = sub_0000000144A2F7D0(&tLocal5, sub_0000000144A310C0(&tLocal6, (void*)"event", (void*)"metering_queue_method_size"));
                Object_144B156B0_1 tLocal8;
                void* pLocal9 = sub_0000000144A315C0(&tLocal8, (void*)"encoded_size", &nArg1);
                void* pLocal10 = sub_0000000144A2FCD0(pLocal7, pLocal9);
                Object_144B156B0_2 tLocal11;
                void* pLocal12 = sub_0000000144B16680(&tLocal11, (void*)"max_encoded_size", &nLocal1);
                void* pLocal13 = sub_0000000144B164C0(pLocal10, pLocal12);
                Object_144B156B0_3 tLocal14;
                void* pLocal15 = sub_0000000144ACD110(&tLocal14, (void*)"decodedSize", &nArg2);
                void* pLocal16 = sub_0000000144ACBB00(pLocal13, pLocal15);
                Object_144B156B0_4 tLocal17;
                void* pLocal18 = sub_0000000144B16680(&tLocal17, (void*)"max_decoded_size", &nLocal2);
                sub_0000000144B164C0(pLocal16, pLocal18);
                sub_0000000144ABE810(&tLocal5);
            }
        } while (0);
        return false;
    }
    return true;
}
