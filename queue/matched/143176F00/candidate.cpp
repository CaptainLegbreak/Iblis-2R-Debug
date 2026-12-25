// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143176F00;
struct Object_143176F00
{
    char _unk0x00[0x20];
};

bool sub_0000000143179F60(void*, void*);   // 0x0000000143179F60

// 0x0000000143176F00
unsigned char sub_0000000143176F00(Object_143176F00* pArg1, Object_143176F00* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000143179F60(&nArg3, pArg1))
            return 1;
    }
    return 0;
}
