// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BBE70;
struct Object_1434BBE70_1;
struct Object_1434BBE70_1
{
    char _unk0x00[0x10];
    Object_1434BBE70* p10;                  // 0x10
};
struct Object_1434BBE70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    Object_1434BBE70* p18;                  // 0x18
};

// 0x00000001434BBE70
int sub_00000001434BBE70(Object_1434BBE70_1* pArg1, int nArg2)
{
    int nLocal1 = -1;
    for (Object_1434BBE70* pLocal2 = pArg1->p10; pLocal2; pLocal2 = pLocal2->p18)
    {
        if (pLocal2->n08 == nArg2)
        {
            nLocal1 = pLocal2->n00;
            break;
        }
    }
    return nLocal1;
}
