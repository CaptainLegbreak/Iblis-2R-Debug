// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A18560;
struct Object_144A18560
{
    char _unk0x00[0x38];
};

bool sub_0000000144A1A880(void*, void*);   // 0x0000000144A1A880
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144A18560
void* sub_0000000144A18560(Object_144A18560* pArg1, Object_144A18560* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000144A1A880(pArg3, pArg1))
            break;
    }
    return pArg1;
}
