// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437DC3C0;
struct Object_1437DC3C0
{
    char _unk0x00[0x400];
    int n400;                               // 0x400
};

long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437DC3C0
int sub_00000001437DC3C0(Object_1437DC3C0* pArg1, void* format, void* args)
{
    int nLocal1 = SStrVPrintf((char*)((long long)pArg1 + (long long)pArg1->n400), 0x400 - (long long)pArg1->n400, (char const*)format, (char*)args);
    int nLocal2 = pArg1->n400;
    pArg1->n400 = nLocal2 + nLocal1;
    return pArg1->n400;
}
