// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435DAD60;
struct Object_1435DAD60_1;
struct Object_1435DAD60_2;
struct Object_1435DAD60_2
{
    char _unk0x00[0x100];
};
struct Object_1435DAD60_1
{
    char _unk0x00[0x310];
};
struct Object_1435DAD60
{
    char _unk0x00[0x310];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_00000001419B0410(void*, void*);   // 0x00000001419B0410
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_00000001435AB570(void*, void*, void*);   // 0x00000001435AB570
bool sub_00000001435DB160(void*, void*, int);   // 0x00000001435DB160
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435DAD60
unsigned char sub_00000001435DAD60(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_1435DAD60 tLocal1;
    unsigned int nLocal2 = sub_00000001435AB570(&tLocal1, pArg1, pArg4);
    if (nLocal2 >= 780)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config.cpp", 210, (char const*)"Path too long to write CDN config: %s", pArg1);
        return 3;
    }
    Object_1435DAD60_1 tLocal3;
    sub_00000001419B0410(&tLocal3, &tLocal1);
    int nLocal4 = sub_0000000143797690(&tLocal3, 1);
    int nLocal5 = nLocal4;
    if (!sub_000000014033AD30(&nLocal5))
    {
        Object_1435DAD60_2 tLocal6;
        sub_0000000143537150(&tLocal6, &nLocal5);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\config\\config.cpp", 222, (char const*)"Failed to create config dir: %s. Error (%u): %s", &tLocal3, nLocal5, &tLocal6);
        return 1;
    }
    bool bLocal7 = sub_00000001435DB160(&tLocal1, pArg2, nArg3);
    return bLocal7;
}
