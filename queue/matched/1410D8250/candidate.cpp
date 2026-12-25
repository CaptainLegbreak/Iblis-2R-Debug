// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D8250;
struct Object_1410D8250_1;
struct Object_1410D8250_1
{
    char _unk0x00[0xC];
};
struct Object_1410D8250
{
    char _unk0x00[0xC];
};

void* sub_000000014110C970(void*, void*);   // 0x000000014110C970
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410D8250
void* sub_00000001410D8250(Object_1410D8250_1* pArg1, Object_1410D8250_1* pArg2, Object_1410D8250* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        sub_000000014110C970(pArg3, pArg1);
    }
    return pArg3;
}
