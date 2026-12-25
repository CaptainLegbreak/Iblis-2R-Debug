// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140868F80;
struct Object_140868F80
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void* sub_000000014086C000(void*, void*);   // 0x000000014086C000

// 0x0000000140868F80
void* sub_0000000140868F80(Object_140868F80* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n80;
    return sub_000000014086C000(pLocal1, (void*)(unsigned long long)(unsigned int)(unsigned char)nArg2);
}
