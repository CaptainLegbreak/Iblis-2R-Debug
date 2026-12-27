// Written from the Debug code; names without a source are placeholders.
#include <intrin.h>
#include <cstring>

namespace OSSystemPrivate {
struct CPUIDFeatures
{
    unsigned int numStandard;               // 0x00
    unsigned int aVendor[3];                // 0x04
    char cVendorEnd;                        // 0x10
    unsigned int infoType1[4];              // 0x14
    unsigned int infoType4[4];              // 0x24
    unsigned int numExtended;               // 0x34
    unsigned int featureInfoAMD[2];         // 0x38
    char infoTypeEx234[3][16];              // 0x40
    char cBrandEnd;                         // 0x70
    unsigned int infoTypeEx8;               // 0x74
};
}

// 0x00000001437070E0
int IOsGetProcessorFeatures(OSSystemPrivate::CPUIDFeatures* pInfo)
{
    memset(pInfo, 0, sizeof(*pInfo));
    int aRegisters[4];
    __cpuid(aRegisters, 0);
    if (aRegisters[0] == 0)
    {
        return 0;
    }
    pInfo->numStandard = aRegisters[0];
    *(unsigned int*)((char*)pInfo + 4) = aRegisters[1];
    *(unsigned int*)((char*)pInfo + 8) = aRegisters[3];
    *(unsigned int*)((char*)pInfo + 12) = aRegisters[2];
    __cpuid(aRegisters, 1);
    memcpy(&pInfo->infoType1, aRegisters, sizeof(aRegisters));
    if (pInfo->numStandard >= 4)
    {
        __cpuid(aRegisters, 4);
        memcpy(&pInfo->infoType4, aRegisters, sizeof(aRegisters));
    }
    __cpuid(aRegisters, 0x80000000);
    if (aRegisters[0] == 0x80000000)
    {
        return 1;
    }
    pInfo->numExtended = aRegisters[0];
    if (pInfo->numExtended >= 0x80000001)
    {
        __cpuid(aRegisters, 0x80000001);
        memcpy(&pInfo->featureInfoAMD, &aRegisters[2], sizeof(pInfo->featureInfoAMD));
    }
    if (pInfo->numExtended >= 0x80000002)
    {
        __cpuid(aRegisters, 0x80000002);
        memcpy((char*)pInfo + 0x40, aRegisters, sizeof(aRegisters));
    }
    if (pInfo->numExtended >= 0x80000003)
    {
        __cpuid(aRegisters, 0x80000003);
        memcpy((char*)pInfo + 0x50, aRegisters, sizeof(aRegisters));
    }
    if (pInfo->numExtended >= 0x80000004)
    {
        __cpuid(aRegisters, 0x80000004);
        memcpy((char*)pInfo + 0x60, aRegisters, sizeof(aRegisters));
    }
    if (pInfo->numExtended >= 0x80000008)
    {
        __cpuid(aRegisters, 0x80000008);
        pInfo->infoTypeEx8 = aRegisters[2];
    }
    return 2;
}
