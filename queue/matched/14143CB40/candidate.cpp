// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143CB40;
struct Object_14143CB40
{
    char _unk0x00[0x30];
};

bool sub_000000014143DEB0(void*, void*);   // 0x000000014143DEB0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014143CB40
void* sub_000000014143CB40(Object_14143CB40* pArg1, Object_14143CB40* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_000000014143DEB0(&pArg3, pArg1))
            break;
    }
    return pArg1;
}
