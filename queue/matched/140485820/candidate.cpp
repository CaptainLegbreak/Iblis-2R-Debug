// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140485820;
struct Object_140485820_1;
struct Object_140485820_2;
struct Object_140485820_2
{
    void* _unk0x00[2];
};
struct Object_140485820_1
{
    char _unk0x00[0x10];
};
struct Object_140485820
{
    char _unk0x00[0x7];
};

void* sub_0000000140484D80(void*, void*, void*);   // 0x0000000140484D80

// 0x0000000140485820
void* sub_0000000140485820(Object_140485820_1* pArg1, Object_140485820_1* pArg2, Object_140485820* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        Object_140485820_2 tLocal1;
        *pArg3 = *(Object_140485820*)sub_0000000140484D80(&nArg4, &tLocal1, pArg1);
    }
    return pArg3;
}
