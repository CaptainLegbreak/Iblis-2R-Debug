// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C48E0_1;
struct Object_1450421C0;
struct Object_1450421C0
{
    long long _unk0x00[3];
};

void* sub_00000001403C48E0(Object_1403C48E0_1*, void*, void*);   // 0x00000001403C48E0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
unsigned int sub_0000000140A15F40(void*);   // 0x0000000140A15F40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001450421C0
void* sub_00000001450421C0(void* pArg1, double fArg2)
{
    Object_1450421C0 tLocal2;
    int nLocal1 = bcSPrintf(&tLocal2, (void*)(long long)sub_0000000140A15F40(&tLocal2), (void*)"%g", fArg2);
    return sub_00000001403C48E0((Object_1403C48E0_1*)pArg1, &tLocal2, (void*)(long long)nLocal1);
}
