// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_14362AAD0)(void*, void*, void*);
struct Object_14362AAD0;
struct Object_14362AAD0
{
    char _unk0x00[0x158];
    long long n158;                         // 0x158
    char _unk0x160[0x20];
    Fn_14362AAD0 p180;                      // 0x180
    void* p188;                             // 0x188
};

bool sub_0000000140755210(long long, long long);   // 0x0000000140755210

// 0x000000014362AAD0
bool sub_000000014362AAD0(Object_14362AAD0* pArg1, long long nArg2)
{
    if (!pArg1->p180)
        return false;
    if (sub_0000000140755210(nArg2, pArg1->n158))
        nArg2 = pArg1->n158;
    return !pArg1->p180(pArg1->p188, &nArg2, &pArg1->n158);
}
