// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B16E0;
struct Object_1430B16E0
{
    char _unk0x00[0x2A0];
};

bool sub_00000001430B2490(void*, void*);   // 0x00000001430B2490
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001430B16E0
void* sub_00000001430B16E0(Object_1430B16E0* pArg1, Object_1430B16E0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001430B2490(&pArg3, pArg1))
            break;
    }
    return pArg1;
}
