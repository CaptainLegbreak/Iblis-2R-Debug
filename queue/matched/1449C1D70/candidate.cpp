// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449C1D70;
struct Object_1449C1D70_1;
struct Object_1449C1D70_1
{
    char _unk0x00[0x28];
};
struct Object_1449C1D70
{
    char _unk0x00[0x28];
};

void sub_00000001449C1960(void*, void*);   // 0x00000001449C1960

// 0x00000001449C1D70
void* sub_00000001449C1D70(Object_1449C1D70* pArg1, Object_1449C1D70* pArg2, Object_1449C1D70_1* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1, ++pArg3)
    {
        sub_00000001449C1960(pArg1, pArg3);
    }
    return pArg3;
}
