// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140671960;
struct Object_140671960_1;
struct Object_140671960_1
{
    char _unk0x00[0x30];
};
struct Object_140671960
{
    char _unk0x00[0x1CC];
};

void sub_000000014067B580(void*, void*);   // 0x000000014067B580
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140671960
void* sub_0000000140671960(Object_140671960_1* pArg1, Object_140671960* pArg2, Object_140671960* pArg3, Object_140671960_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_000000014067B580(pArg4, pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}
