// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C6220;
struct Object_1432C6220
{
    long long n00;                          // 0x00
    void* p08;                              // 0x08
    unsigned char* p10;                     // 0x10
};

void sub_000000014093D850(void*);   // 0x000000014093D850

namespace LibAlloc { void* GetAllocatedMemory(void* pArg1, Object_1432C6220* pArg2, long long alignment, void* debugLabel); }

// 0x00000001432C6220
void* LibAlloc::GetAllocatedMemory(void* pArg1, Object_1432C6220* pArg2, long long alignment, void* debugLabel)
{
    if (0)
        sub_000000014093D850(&debugLabel);
    pArg2->n00 = (long long)(&pArg2->p10[alignment - 1]) & ~(alignment - 1);
    pArg2->p08 = debugLabel;
    return pArg2;
}
