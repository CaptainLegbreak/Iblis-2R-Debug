// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141278090;
struct Object_141278090_1;
struct Object_141278090_1
{
    char _unk0x00[0x80];
};
struct Object_141278090
{
    char _unk0x00[0x80];
};

void sub_0000000141277000(void*, void*);   // 0x0000000141277000
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141278090
void* sub_0000000141278090(Object_141278090* pArg1, Object_141278090* pArg2, Object_141278090_1* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1, ++pArg3)
    {
        sub_0000000141277000(pArg1, pArg3);
    }
    return pArg3;
}
