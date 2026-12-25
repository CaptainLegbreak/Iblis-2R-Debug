// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141007E50;
struct Object_141007E50_1;
struct Object_141007E50_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_141007E50
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};

extern Object_141007E50 g_000000014A9EA070[];   // 0x000000014A9EA070

// 0x0000000141007E50
void* sub_0000000141007E50(Object_141007E50_1* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6)
{
    Object_141007E50* pLocal1 = &g_000000014A9EA070[(unsigned long long)(unsigned int)nArg2];
    Object_141007E50_1 tLocal2 = {};
    tLocal2.f00 = (float)pLocal1->an00[(unsigned long long)(unsigned int)nArg3] / 255.0f;
    tLocal2.f04 = (float)pLocal1->an00[(unsigned long long)(unsigned int)nArg4] / 255.0f;
    tLocal2.f08 = (float)pLocal1->an00[(unsigned long long)(unsigned int)nArg5] / 255.0f;
    tLocal2.f0C = (float)nArg6 / 255.0f;
    *pArg1 = tLocal2;
    return pArg1;
}
