// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D7F40;
struct Object_1432D7F40_1;
struct Object_1432D7F40_1
{
    char _unk0x00[0x1C];
};
struct Object_1432D7F40
{
    char _unk0x00[0x1C];
};

void sub_00000001432D78D0(void*, void*, void*, void*, unsigned char);   // 0x00000001432D78D0
void* sub_00000001432D7E20(void*);   // 0x00000001432D7E20

// 0x00000001432D7F40
void sub_00000001432D7F40(Object_1432D7F40* pArg1, Object_1432D7F40* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_1432D7F40_1 tLocal1;
        tLocal1 = *(Object_1432D7F40_1*)sub_00000001432D7E20(pArg2);
        *pArg2 = *(Object_1432D7F40*)sub_00000001432D7E20(pArg1);
        sub_00000001432D78D0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001432D7E20(&tLocal1), nArg3);
    }
}
