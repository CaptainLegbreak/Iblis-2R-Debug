// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FDFE0;
struct Object_1436FDFE0_1;
struct Object_1436FDFE0_1
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0x4];
    unsigned int n14;                       // 0x14
};
struct Object_1436FDFE0
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0x4];
    unsigned int n14;                       // 0x14
};

// 0x00000001436FDFE0
bool sub_00000001436FDFE0(void* pArg1, Object_1436FDFE0* pArg2, Object_1436FDFE0_1* pArg3)
{
    if (pArg2->p00 < pArg3->p00)
        return true;
    if (pArg2->p00 > pArg3->p00)
        return false;
    if (pArg2->n08 < pArg3->n08)
        return true;
    if (pArg2->n08 > pArg3->n08)
        return false;
    if (pArg2->n0C < pArg3->n0C)
        return true;
    if (pArg2->n0C > pArg3->n0C)
        return false;
    return pArg2->n14 < pArg3->n14;
}
