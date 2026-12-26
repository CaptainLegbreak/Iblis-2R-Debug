// 0x0000000144B16980  Source/Packages/bgs-sdk/src/low/rpc/rpc_metering.cpp

struct Object_144B16980
{
    char _unk0x00[0x18];
};

void* sub_00000001403C48E0(void*, void*, void*);   // 0x00000001403C48E0
// iblis: differs this caller does not show the class behind the pointer
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int sub_0000000140A15F40(void*);   // 0x0000000140A15F40

// 0x0000000144B16980
void* sub_0000000144B16980(void* pArg1, float fArg2)
{
    Object_144B16980 tLocal1;
    int nLocal2 = bcSPrintf(&tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000140A15F40(&tLocal1), (void*)"%g", fArg2);
    return sub_00000001403C48E0(pArg1, &tLocal1, (void*)(long long)nLocal2);
}
