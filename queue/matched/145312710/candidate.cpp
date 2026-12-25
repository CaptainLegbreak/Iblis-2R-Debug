// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145312710;
struct Object_145312710_1;
struct Object_145312710_1
{
    char _unk0x00[0x38];
};
struct Object_145312710
{
    char _unk0x00[0x208];
};

extern char g_00000001493CC7D1[];   // 0x00000001493CC7D1
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_0000000144A51420(void*, void*, void*, void*);   // 0x0000000144A51420
void sub_0000000145312D30(void*, void*);   // 0x0000000145312D30
extern "C" __declspec(dllimport) int GetCurrentDirectoryW(int, void*);

// 0x0000000145312710
void* sub_0000000145312710(void* pArg1)
{
    Object_145312710 tLocal1 = {};
    unsigned int nLocal2 = GetCurrentDirectoryW(260, &tLocal1);
    if (nLocal2 > 0)
    {
        Object_145312710_1 tLocal3;
        unsigned char nLocal4;
        sub_0000000145312D30(pArg1, sub_0000000144A51420(&tLocal3, &tLocal1, (void*)(unsigned long long)nLocal2, sub_000000014337AD30(&nLocal4)));
        sub_000000014337E900(&tLocal3);
        return pArg1;
    }
    unsigned char nLocal5;
    sub_00000001403353E0(pArg1, (void const*)g_00000001493CC7D1, (unsigned long long)sub_0000000140335370(&nLocal5));
    return pArg1;
}
