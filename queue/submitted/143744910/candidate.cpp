// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143744910;
struct Object_143744910
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_0000000143745310(void*, void*, void*);   // 0x0000000143745310

// 0x0000000143744910
void* sub_0000000143744910(Object_143744910* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000143745310(pArg1->p18, pArg2, pArg3);
}
