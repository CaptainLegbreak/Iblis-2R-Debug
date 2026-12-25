// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435D22D0;
struct Object_1435D22D0_1;
struct Object_1435D22D0_2;
struct Object_1435D22D0_2
{
    char _unk0x00[0x20];
    unsigned char an20[1];                  // 0x20
};
struct Object_1435D22D0_1
{
    void* p00;                              // 0x00
    Object_1435D22D0_2* p08;                // 0x08
    void* p10;                              // 0x10
    long long n18;                          // 0x18
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    void* p30;                              // 0x30
};
struct Object_1435D22D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

bool sub_0000000140FB2D00(void*, void*, void*);   // 0x0000000140FB2D00
void* sub_00000001435D29B0(unsigned char*);   // 0x00000001435D29B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435D22D0
unsigned char sub_00000001435D22D0(Object_1435D22D0* pArg1, long long nArg2, Object_1435D22D0_1* pArg3)
{
    unsigned char nLocal1 = 8;
    unsigned char nLocal2 = 16;
    unsigned char nLocal3 = 24;
    unsigned char nLocal4 = 32;
    if ((unsigned long long)nArg2 < 32)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\bs_patch_apply.cpp", 93, (char const*)"Failed to apply patch: expected at least %u bytes, but only got %llu", 32, nArg2);
        return 8;
    }
    if (!sub_0000000140FB2D00(pArg1, (void*)"ZBSDIFF1", (void*)8))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\bs_patch_apply.cpp", 100, (char const*)"Failed to apply patch: invalid ZBSDIFF1 header bytes");
        return 8;
    }
    Object_1435D22D0* pLocal5 = pArg1;
    pArg3->p00 = (void*)32;
    pArg3->p08 = (Object_1435D22D0_2*)sub_00000001435D29B0(&pLocal5->n08);
    pArg3->p10 = pArg3->p08->an20;
    pArg3->n18 = (long long)sub_00000001435D29B0(&pLocal5->n10);
    pArg3->n20 = (long long)(&pArg3->p08->an20[pArg3->n18]);
    pArg3->n28 = nArg2 - pArg3->n20;
    pArg3->p30 = sub_00000001435D29B0(&pLocal5->n18);
    return 0;
}
