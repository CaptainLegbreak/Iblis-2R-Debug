// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145348750;
struct Object_145348750
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

unsigned short sub_00000001453545B0(void*);   // 0x00000001453545B0

// 0x0000000145348750
void* sub_0000000145348750(Object_145348750* pArg1)
{
    if (pArg1 && pArg1->n08 != 0)
        return (void*)((unsigned long long)(unsigned int)sub_00000001453545B0((void*)pArg1->n08) + pArg1->n08);
    else
        return nullptr;
}
