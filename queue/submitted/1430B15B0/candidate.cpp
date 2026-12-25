// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B15B0;
struct Object_1430B15B0
{
    char _unk0x00[0x18];
};

bool sub_00000001430B2120(void*, void*);   // 0x00000001430B2120
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001430B15B0
void* sub_00000001430B15B0(Object_1430B15B0* pArg1, Object_1430B15B0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001430B2120(pArg1, pArg3))
            break;
    }
    return pArg1;
}
