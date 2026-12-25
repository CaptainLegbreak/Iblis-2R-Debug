// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140940A10;
struct Object_140940A10
{
    char _unk0x00[0x10];
};

bool sub_000000014094AD40(void*, void*);   // 0x000000014094AD40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140940A10
unsigned char sub_0000000140940A10(Object_140940A10* pArg1, Object_140940A10* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_000000014094AD40(pArg3, pArg1))
            return 1;
    }
    return 0;
}
