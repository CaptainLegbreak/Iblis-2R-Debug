// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC47B0;
struct Object_142CC47B0
{
    char _unk0x00[0x1C010];
    unsigned char n1C010;                   // 0x1C010
};

bool sub_0000000141420280(void*, void*);   // 0x0000000141420280
bool sub_0000000142CC4B30(void*, int);   // 0x0000000142CC4B30

// 0x0000000142CC47B0
bool sub_0000000142CC47B0(Object_142CC47B0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1C010;
    return sub_0000000141420280(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2) && sub_0000000142CC4B30(pArg1, nArg2);
}
