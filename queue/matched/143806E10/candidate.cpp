// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143806E10;
struct Object_143806E10_1;
struct Object_143806E10_1
{
    char _unk0x00[0x18];
    unsigned char* p18;                     // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_143806E10
{
    Object_143806E10_1* p00;                // 0x00
    char _unk0x08[0x48];
    unsigned char* p50;                     // 0x50
    char _unk0x58[0x1C];
    int n74;                                // 0x74
    int n78;                                // 0x78
};

// 0x0000000143806E10
bool sub_0000000143806E10(Object_143806E10* pArg1)
{
    bool bLocal1 = false;
    while (true)
    {
        if (pArg1->p00->n20 == 0)
            break;
        if (pArg1->n78 >= pArg1->n74)
            break;
        bLocal1 = true;
        *pArg1->p00->p18 = pArg1->p50[pArg1->n78];
        ++pArg1->n78;
        --pArg1->p00->n20;
        ++pArg1->p00->p18;
        ++pArg1->p00->n24;
        if (pArg1->p00->n24 == 0)
            ++pArg1->p00->n28;
    }
    return bLocal1;
}
