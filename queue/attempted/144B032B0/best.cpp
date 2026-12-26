// 0x0000000144B032B0 body

#include <intrin.h>

// Prototypes for every callee.
int bcSNPrintf(void* pArg1, void* pArg2, void* pArg3, ...);   // 0x0000000140362420
void* sub_00000001439BF5F0(void* pArg1);   // 0x00000001439BF5F0
void* sub_00000001439BFA20(void* pArg1);   // 0x00000001439BFA20
void sub_0000000144B03210(void* pArg1, int* pArg2, int* pArg3);   // 0x0000000144B03210
struct D2Array_144B04800
{
    int& operator[](unsigned long long nIndex);   // 0x0000000144B04800
};
void* sub_0000000144B04AA0(void* pArg1);   // 0x0000000144B04AA0
void* sub_0000000144B04B60(void* pArg1);   // 0x0000000144B04B60
int sub_0000000144B2DBD0(void* pArg1, void* pArg2);   // 0x0000000144B2DBD0

// 0x0000000144B032B0
void sub_0000000144B032B0(void* pArg1)
{
    int aRegs[4];
    char aBuffer[0x200];

    __cpuid(aRegs, 0);
    aBuffer[0] = (char)aRegs[0];
    aBuffer[1] = (char)aRegs[1];
    aBuffer[2] = (char)aRegs[2];
    aBuffer[3] = (char)aRegs[3];
    (void)pArg1;
}
