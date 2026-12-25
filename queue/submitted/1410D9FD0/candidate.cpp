// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D9FD0;
struct Object_1410D9FD0
{
    char _unk0x00[0xC8];
};

bool sub_0000000141117570(void*, void*);   // 0x0000000141117570
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410D9FD0
unsigned char sub_00000001410D9FD0(Object_1410D9FD0* pArg1, Object_1410D9FD0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (!sub_0000000141117570(&pArg3, pArg1))
            return 0;
    }
    return 1;
}
