// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A9BC0;
struct Object_1436A9BC0
{
    char _unk0x00[0x28];
    Object_1436A9BC0* p28;                  // 0x28
};

// 0x00000001436A9BC0
int sub_00000001436A9BC0(Object_1436A9BC0* pArg1)
{
    int nLocal1 = 0;
    while (pArg1)
    {
        pArg1 = pArg1->p28;
        ++nLocal1;
    }
    return nLocal1;
}
