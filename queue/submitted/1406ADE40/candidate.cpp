// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406ADE40;
struct Object_1406ADE40_1;
struct Object_1406ADE40_1
{
    char _unk0x00[0x10];
};
struct Object_1406ADE40
{
    char _unk0x00[0x19];
};

void sub_00000001406AF9D0(void*, void*);   // 0x00000001406AF9D0

// 0x00000001406ADE40
void* sub_00000001406ADE40(Object_1406ADE40_1* pArg1, Object_1406ADE40* pArg2, Object_1406ADE40* pArg3, Object_1406ADE40_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_00000001406AF9D0(pArg4, pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}
