// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemPlaceStrc;
struct D2ItemPlaceStrc
{
    char _unk0x00[0x10];
};

void* sub_00000001404C7550(void*);   // 0x00000001404C7550
bool sub_0000000140BEC550(void*, void*);   // 0x0000000140BEC550
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BED980
void* sub_0000000140BED980(D2ItemPlaceStrc* pArg1, D2ItemPlaceStrc* pArg2, void* pArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000140BEC550(pArg3, pArg1))
            break;
        ++pArg1;
    }
    D2ItemPlaceStrc* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000140BEC550(pArg3, pArg1))
        {
            *pLocal1 = *(D2ItemPlaceStrc*)sub_00000001404C7550(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}
