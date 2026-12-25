// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410EAE50;
struct Object_1410EAE50
{
    char _unk0x00[0x8];
};

bool sub_00000001410C8C50(void*, void*);   // 0x00000001410C8C50
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410EAE50
void* sub_00000001410EAE50(Object_1410EAE50* pArg1, Object_1410EAE50* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001410C8C50(pArg3, pArg1))
            break;
    }
    return pArg1;
}
