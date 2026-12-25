// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B02D40;
struct Object_144B02D40_1;
struct Object_144B02D40_1
{
    char _unk0x00[0x100];
};
struct Object_144B02D40
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2A];
    unsigned short n2C;                     // 0x2C
    unsigned short n2E;                     // 0x2E
    char _unk0x30[0x8];
};

int bcSNPrintf(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
void* sub_000000014068A270(void*);   // 0x000000014068A270
void* sub_000000014068C010(void*);   // 0x000000014068C010
void* sub_0000000144B04800(void*, void*);   // 0x0000000144B04800
int sub_0000000144B2DBD0(void*, void*);   // 0x0000000144B2DBD0
extern "C" __declspec(dllimport) void GetNativeSystemInfo(void*);

// 0x0000000144B02D40
void sub_0000000144B02D40(void* pArg1)
{
    int nLocal1 = 0;
    Object_144B02D40 tLocal2;
    GetNativeSystemInfo(&tLocal2);
    Object_144B02D40_1 tLocal3;
    nLocal1 = bcSNPrintf((char*)sub_000000014068A270(&tLocal3), (unsigned long long)sub_000000014068C010(&tLocal3), (char const*)"%d", tLocal2.n00);
    *(int*)sub_0000000144B04800(pArg1, (void*)7) = sub_0000000144B2DBD0(sub_000000014068A270(&tLocal3), (void*)(long long)nLocal1);
    nLocal1 = bcSNPrintf((char*)sub_000000014068A270(&tLocal3), (unsigned long long)sub_000000014068C010(&tLocal3), (char const*)"%d", tLocal2.n2E);
    *(int*)sub_0000000144B04800(pArg1, (void*)8) = sub_0000000144B2DBD0(sub_000000014068A270(&tLocal3), (void*)(long long)nLocal1);
    nLocal1 = bcSNPrintf((char*)sub_000000014068A270(&tLocal3), (unsigned long long)sub_000000014068C010(&tLocal3), (char const*)"%d", tLocal2.n2C);
    *(int*)sub_0000000144B04800(pArg1, (void*)9) = sub_0000000144B2DBD0(sub_000000014068A270(&tLocal3), (void*)(long long)nLocal1);
}
