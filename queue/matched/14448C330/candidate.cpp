// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14448C330;
struct Object_14448C330_1;
struct Object_14448C330_1
{
    char _unk0x00[0x90];
};
struct Object_14448C330
{
    char _unk0x00[0x24EC0];
    Object_14448C330_1* p24EC0;             // 0x24EC0
    Object_14448C330_1* p24EC8;             // 0x24EC8
};

// 0x000000014448C330
int sub_000000014448C330(Object_14448C330* pArg1, Object_14448C330_1* pArg2)
{
    if (pArg1->p24EC0 >= pArg1->p24EC8)
        return -1;
    *pArg2 = *pArg1->p24EC0;
    ++pArg1->p24EC0;
    return 1;
}
