// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B02F30;
struct Object_144B02F30_1;
struct Object_144B02F30_1
{
    char _unk0x00[0x100];
};
struct Object_144B02F30
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned long long n08;                 // 0x08
    char _unk0x10[0x8];
    unsigned long long n18;                 // 0x18
    char _unk0x20[0x20];
};

int sub_0000000140362420(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
void* sub_000000014068A270(void*);   // 0x000000014068A270
void* sub_000000014068C010(void*);   // 0x000000014068C010
void* sub_0000000144B04800(void*, void*);   // 0x0000000144B04800
int sub_0000000144B2DBD0(void*, void*);   // 0x0000000144B2DBD0
extern "C" __declspec(dllimport) void GlobalMemoryStatusEx(void*);

// 0x0000000144B02F30
void sub_0000000144B02F30(void* pArg1)
{
    int nLocal1 = 0;
    Object_144B02F30 tLocal2;
    tLocal2.n00 = 64;
    GlobalMemoryStatusEx(&tLocal2);
    Object_144B02F30_1 tLocal3;
    nLocal1 = sub_0000000140362420((char*)sub_000000014068A270(&tLocal3), (unsigned long long)sub_000000014068C010(&tLocal3), (char const*)"%llu", tLocal2.n08 / 0x100000);
    *(int*)sub_0000000144B04800(pArg1, (void*)10) = sub_0000000144B2DBD0(sub_000000014068A270(&tLocal3), (void*)(long long)nLocal1);
    nLocal1 = sub_0000000140362420((char*)sub_000000014068A270(&tLocal3), (unsigned long long)sub_000000014068C010(&tLocal3), (char const*)"%llu", tLocal2.n18 / 0x100000);
    *(int*)sub_0000000144B04800(pArg1, (void*)11) = sub_0000000144B2DBD0(sub_000000014068A270(&tLocal3), (void*)(long long)nLocal1);
}
