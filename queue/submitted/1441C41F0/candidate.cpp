// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C41F0;
struct Object_1441C41F0
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    int n18;                                // 0x18
};

// 0x00000001441C41F0
int sub_00000001441C41F0(Object_1441C41F0** pArg1, int nArg2)
{
    if ((*pArg1)->n00 != 9)
        return 0;
    (*pArg1)->n18 = nArg2;
    return 1;
}
