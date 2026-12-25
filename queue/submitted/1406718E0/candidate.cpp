// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406718E0;
struct Object_1406718E0_1;
struct Object_1406718E0_1
{
    char _unk0x00[0x40];
};
struct Object_1406718E0
{
    char _unk0x00[0x8C];
};

void sub_000000014067C8B0(void*, void*);   // 0x000000014067C8B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406718E0
void* sub_00000001406718E0(Object_1406718E0_1* pArg1, Object_1406718E0* pArg2, Object_1406718E0* pArg3, Object_1406718E0_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_000000014067C8B0(pArg4, pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}
