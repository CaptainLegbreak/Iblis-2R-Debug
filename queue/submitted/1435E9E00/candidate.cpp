// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435E9E00;
struct Object_1435E9E00_1;
struct Object_1435E9E00_2;
struct Object_1435E9E00_2
{
    int an00[1];                            // 0x00
    int an04[1];                            // 0x04
};
struct Object_1435E9E00_1
{
    int an00[1];                            // 0x00
    int an04[1];                            // 0x04
    int an08[1];                            // 0x08
    int an0C[1];                            // 0x0C
};
struct Object_1435E9E00
{
    int an00[1];                            // 0x00
    int an04[1];                            // 0x04
    int an08[1];                            // 0x08
    int an0C[1];                            // 0x0C
};

// 0x00000001435E9E00
void* sub_00000001435E9E00(int* pArg1, Object_1435E9E00_1* pArg2, int keyBits, Object_1435E9E00_2* pArg4, int nArg5)
{
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\salsa_20.cpp"
    D2_ASSERT(keyBits == 256 || keyBits == 128);
    Object_1435E9E00* pLocal1 = (Object_1435E9E00*)"expand 16-byte k";
    int* pLocal2 = pArg1;
    pLocal2[1] = pArg2->an00[0];
    pLocal2[2] = pArg2->an04[0];
    pLocal2[3] = pArg2->an08[0];
    pLocal2[4] = pArg2->an0C[0];
    if (keyBits == 256)
    {
        ++pArg2;
        pLocal1 = (Object_1435E9E00*)"expand 32-byte k";
    }
    pLocal2[11] = pArg2->an00[0];
    pLocal2[12] = pArg2->an04[0];
    pLocal2[13] = pArg2->an08[0];
    pLocal2[14] = pArg2->an0C[0];
    pLocal2[0] = pLocal1->an00[0];
    pLocal2[5] = pLocal1->an04[0];
    pLocal2[10] = pLocal1->an08[0];
    pLocal2[15] = pLocal1->an0C[0];
    pLocal2[6] = pArg4->an00[0];
    pLocal2[7] = pArg4->an04[0];
    pLocal2[8] = nArg5;
    pLocal2[9] = (int)(*(unsigned long long*)&nArg5 >> 32);
    return pArg1;
}
