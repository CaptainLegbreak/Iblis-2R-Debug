// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F3040;
struct Object_1409F3040
{
    char _unk0x00[0x800];
    int n800;                               // 0x800
};

long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010

// 0x00000001409F3040
int sub_00000001409F3040(void* pArg1, char const* pArg2, char* pArg3)
{
    int nLocal1 = SStrVPrintf((char*)((long long)pArg1 + (long long)((Object_1409F3040*)pArg1)->n800), 0x800 - (long long)((Object_1409F3040*)pArg1)->n800, pArg2, pArg3);
    int nLocal2 = ((Object_1409F3040*)pArg1)->n800;
    ((Object_1409F3040*)pArg1)->n800 = nLocal2 + nLocal1;
    return ((Object_1409F3040*)pArg1)->n800;
}
