// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143829F10;
struct Object_143829F10
{
    char _unk0x00[0x18];
};

bool sub_000000014382A600(void*, void*);   // 0x000000014382A600

// 0x0000000143829F10
void* sub_0000000143829F10(Object_143829F10* pArg1, void* pArg2, long long nArg3)
{
    for (; (unsigned long long)nArg3-- > 0; ++pArg1)
    {
        if (sub_000000014382A600(pArg1, pArg2))
            return pArg1;
    }
    return nullptr;
}
