// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580F590;
struct Object_14580F590
{
    char _unk0x00[0x3E8];
};

// 0x000000014580F590
void* sub_000000014580F590(Object_14580F590* pArg1, long long nArg2)
{
    Object_14580F590* pLocal1 = &pArg1[nArg2];
    return (void*)(((long long)pLocal1 - (unsigned long long)(long long)pLocal1 % (nArg2 * 1000)) / 1000);
}
