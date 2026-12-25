// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143649320;
struct Object_143649320
{
    char _unk0x00[0x28];
    long long n28;                          // 0x28
    long long n30;                          // 0x30
};

bool sub_0000000143649360(void*, void*);   // 0x0000000143649360

// 0x0000000143649320
bool sub_0000000143649320(Object_143649320* pArg1)
{
    return sub_0000000143649360((void*)pArg1->n28, (void*)(pArg1->n30 - pArg1->n28));
}
