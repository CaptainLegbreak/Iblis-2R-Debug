// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001408B80D0(void*, short);   // 0x00000001408B80D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408B7E90
void* sub_00000001408B7E90(short* pArg1, short* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001408B80D0(pArg3, *pArg1))
            break;
    }
    return pArg1;
}
