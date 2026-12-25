// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D19B10;
struct Object_143D19B10
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_000000014035DD10();   // 0x000000014035DD10
bool sub_0000000143D193B0(void*);   // 0x0000000143D193B0

// 0x0000000143D19B10
void* sub_0000000143D19B10(Object_143D19B10* pArg1)
{
    if (sub_0000000143D193B0(pArg1))
        return pArg1->p18;
    return sub_000000014035DD10();
}
