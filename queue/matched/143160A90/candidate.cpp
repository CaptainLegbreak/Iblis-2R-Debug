// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143160A90;
struct Object_143160A90_1;
struct Object_143160A90_1
{
    void* _unk0x00[7];
};
struct Object_143160A90
{
    char _unk0x00[0x30];
};

bool sub_000000014315F970(void*, void*);   // 0x000000014315F970
void* sub_0000000143162100(void*, void*);   // 0x0000000143162100

// 0x0000000143160A90
unsigned char sub_0000000143160A90(Object_143160A90* pArg1, Object_143160A90* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        Object_143160A90_1 tLocal1;
        Object_143160A90_1* pLocal2;
        if (sub_000000014315F970(&nArg3, (pLocal2 = &tLocal1, sub_0000000143162100(pLocal2, pArg1))))
            return 1;
    }
    return 0;
}
