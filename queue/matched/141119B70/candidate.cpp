// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141119B70;
struct Object_141119B70
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};

void* sub_000000014110DDF0(void*, void*);   // 0x000000014110DDF0

// 0x0000000141119B70
bool sub_0000000141119B70(Object_141119B70* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n108;
    return *(bool*)sub_000000014110DDF0(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
}
