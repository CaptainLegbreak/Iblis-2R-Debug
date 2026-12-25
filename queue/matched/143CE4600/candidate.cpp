// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE4600;
struct Object_143CE4600
{
    char _unk0x00[0x14];
};

bool sub_0000000143CE4020(void*, void*);   // 0x0000000143CE4020
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143CE4600
unsigned char sub_0000000143CE4600(Object_143CE4600* pArg1, Object_143CE4600* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000143CE4020(&nArg3, pArg1))
            return 1;
    }
    return 0;
}
