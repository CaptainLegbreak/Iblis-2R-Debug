// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3AB10;
struct Object_143D42C70;
struct Object_143D42C70_1;
struct Object_143D3AB10
{
    char _unk0x00[0x38];
};

bool sub_0000000143D42C70(Object_143D42C70*, Object_143D42C70_1*);   // 0x0000000143D42C70

// 0x0000000143D3AB10
void* sub_0000000143D3AB10(Object_143D3AB10* pArg1, Object_143D3AB10* pArg2)
{
    if (pArg1 == pArg2)
        return pArg2;
    Object_143D3AB10* pLocal1 = pArg1;
    ++pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000143D42C70((Object_143D42C70*)pArg1, (Object_143D42C70_1*)pLocal1))
            pLocal1 = pArg1;
    }
    return pLocal1;
}
