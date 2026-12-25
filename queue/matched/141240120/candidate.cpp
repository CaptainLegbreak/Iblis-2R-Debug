// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141240120;
struct Object_141240120
{
    char _unk0x00[0x168];
};

bool sub_00000001412D3B80(void*, void*);   // 0x00000001412D3B80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141240120
void* sub_0000000141240120(Object_141240120* pArg1, Object_141240120* pArg2, void** pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001412D3B80(pArg1, *pArg3))
            break;
    }
    return pArg1;
}
