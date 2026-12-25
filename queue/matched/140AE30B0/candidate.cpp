// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AE30B0;
struct Object_140AE30B0_1;
struct Object_140AE30B0_1
{
    char _unk0x00[0x18];
};
struct Object_140AE30B0
{
    char _unk0x00[0x138];
};

void sub_0000000140AE1930(void*, void*);   // 0x0000000140AE1930
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140AE30B0
void* sub_0000000140AE30B0(Object_140AE30B0_1* pArg1, Object_140AE30B0* pArg2, Object_140AE30B0* pArg3, Object_140AE30B0_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_0000000140AE1930(pArg4, pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}
