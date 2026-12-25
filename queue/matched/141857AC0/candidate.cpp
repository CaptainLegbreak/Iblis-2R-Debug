// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141857AC0;
struct Object_141857AC0
{
    char _unk0x00[0x40];
};

void sub_0000000141857880(void*, void*, void*);   // 0x0000000141857880
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141857AC0
void sub_0000000141857AC0(Object_141857AC0* pArg1, Object_141857AC0* pArg2, void* pArg3)
{
    for (; pArg2 - pArg1 >= 2; --pArg2)
    {
        sub_0000000141857880(pArg1, pArg2, pArg3);
    }
}
