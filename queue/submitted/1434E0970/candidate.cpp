// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1434E0970)(void*, void*, void*);
struct Object_1434E0970;
struct Object_1434E0970_1;
struct Object_1434E0970_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    long long n18;                          // 0x18
    char _unk0x20[0x8];
    Fn_1434E0970 p28;                       // 0x28
};
struct Object_1434E0970
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                      // 0x60
};

void* sub_00000001434DF950(void*);   // 0x00000001434DF950
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001434E0970
unsigned char sub_00000001434E0970(Object_1434E0970* pArg1, void* pArg2, int nArg3, Object_1434E0970_1* pArg4)
{
    long long nLocal1 = (long long)sub_00000001434DF950(&pArg1->n60);
    long long nLocal2 = nLocal1;
    if (!pArg4->p28(pArg2, (void*)(unsigned long long)(unsigned int)nArg3, (void*)(nLocal2 + pArg4->n18)))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\psv\\psv_manifest_reader.h", 181, (char const*)"Failed to parse field data '%s' for field '%s' on line %u", pArg2, pArg4->p00, pArg1->n58);
        return 0;
    }
    return 1;
}
