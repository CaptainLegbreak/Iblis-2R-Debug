// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141033CA0;
struct Object_141033CA0_1;
struct Object_141033CA0_2;
struct Object_141033CA0_2
{
    char _unk0x00[0x30];
};
struct Object_141033CA0_1
{
    char _unk0x00[0x30];
};
struct Object_141033CA0
{
    char _unk0x00[0x30];
};

void* sub_0000000141036830(void*, void*, void*);   // 0x0000000141036830

// 0x0000000141033CA0
void* sub_0000000141033CA0(Object_141033CA0_1* pArg1, Object_141033CA0_1* pArg2, Object_141033CA0* pArg3, void* pArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        Object_141033CA0_1 tLocal1;
        tLocal1 = *pArg1;
        Object_141033CA0_2 tLocal2;
        *pArg3 = *(Object_141033CA0*)sub_0000000141036830(&pArg4, &tLocal2, &tLocal1);
    }
    return pArg3;
}
