// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E7250;
struct Object_1431E7250
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

int sub_0000000140571070(int);   // 0x0000000140571070

// 0x00000001431E7250
int sub_00000001431E7250(Object_1431E7250** pArg1)
{
    if (!*pArg1)
        return 0;
    return sub_0000000140571070((*pArg1)->n08);
}
