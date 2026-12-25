// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143469580;
struct Object_143469580
{
    char _unk0x00[0xAC];
    unsigned int nAC;                       // 0xAC
};

char sub_0000000143468F30(int);   // 0x0000000143468F30

// 0x0000000143469580
int sub_0000000143469580(Object_143469580* pArg1, int* pArg2)
{
    if (!pArg2 || sub_0000000143468F30(*pArg2))
        return -1;
    if (!pArg1)
    {
        *pArg2 = 1;
        return -1;
    }
    if (pArg1->nAC >> 28 != 7)
    {
        *pArg2 = 17;
        return -1;
    }
    return (int)(pArg1->nAC << 4) >> 4;
}
