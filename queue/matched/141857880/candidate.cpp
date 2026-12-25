// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141857880;
struct Object_141857880_1;
struct Object_141857880_1
{
    char _unk0x00[0x40];
};
struct Object_141857880
{
    char _unk0x00[0x40];
};

void sub_00000001418577E0(void*, void*, void*, void*, void*);   // 0x00000001418577E0
void* sub_0000000141857DC0(void*);   // 0x0000000141857DC0

// 0x0000000141857880
void sub_0000000141857880(Object_141857880* pArg1, Object_141857880* pArg2, void* pArg3)
{
    if (pArg2 - pArg1 >= 2)
    {
        --pArg2;
        Object_141857880_1 tLocal1;
        tLocal1 = *(Object_141857880_1*)sub_0000000141857DC0(pArg2);
        sub_00000001418577E0(pArg1, pArg2, pArg2, sub_0000000141857DC0(&tLocal1), pArg3);
    }
}
