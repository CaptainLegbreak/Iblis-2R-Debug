// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140671860;
struct Object_140671860_1;
struct Object_140671860_1
{
    char _unk0x00[0x20];
};
struct Object_140671860
{
    char _unk0x00[0x8C];
};

void sub_000000014067BC40(void*, void*);   // 0x000000014067BC40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140671860
void* sub_0000000140671860(Object_140671860_1* pArg1, Object_140671860* pArg2, Object_140671860* pArg3, Object_140671860_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_000000014067BC40(pArg4, pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}
