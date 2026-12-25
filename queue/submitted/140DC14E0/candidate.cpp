// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DC14E0;
struct Object_140DC14E0_1;
struct Object_140DC14E0_1
{
    char _unk0x00[0x14];
};
struct Object_140DC14E0
{
    char _unk0x00[0x14];
};

void sub_0000000140DC07F0(void*, void*, void*, void*, unsigned char);   // 0x0000000140DC07F0
void* sub_0000000140DC1430(void*);   // 0x0000000140DC1430

// 0x0000000140DC14E0
void sub_0000000140DC14E0(Object_140DC14E0* pArg1, Object_140DC14E0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_140DC14E0_1 tLocal1;
        tLocal1 = *(Object_140DC14E0_1*)sub_0000000140DC1430(pArg2);
        *pArg2 = *(Object_140DC14E0*)sub_0000000140DC1430(pArg1);
        sub_0000000140DC07F0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000140DC1430(&tLocal1), nArg3);
    }
}
