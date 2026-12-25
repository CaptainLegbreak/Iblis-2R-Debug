// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415CF750;
struct Object_1415CF750_1;
struct Object_1415CF750
{
    char _unk0x00[0x10];
};
struct Object_1415CF750_1
{
    char _unk0x00[0x188];
    Object_1415CF750 at188[1];              // 0x188
};

// 0x00000001415CF750
void* sub_00000001415CF750(Object_1415CF750_1* pArg1, Object_1415CF750* pArg2, int nArg3)
{
    Object_1415CF750 tLocal1 = {};
    if (nArg3 >= 0 && nArg3 < 13)
        tLocal1 = pArg1->at188[nArg3];
    *pArg2 = tLocal1;
    return pArg2;
}
