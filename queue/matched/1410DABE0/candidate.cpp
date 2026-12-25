// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410DABE0;
struct Object_1410DABE0
{
    char _unk0x00[0x2B0];
};

bool sub_00000001410C8A00(void*, void*);   // 0x00000001410C8A00
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410DABE0
unsigned char sub_00000001410DABE0(Object_1410DABE0* pArg1, Object_1410DABE0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001410C8A00(&pArg3, pArg1))
            return 1;
    }
    return 0;
}
