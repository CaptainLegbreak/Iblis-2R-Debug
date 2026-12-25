// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
int sub_0000000140DCA7F0(void*, void*, void*, void*, int, int, int);   // 0x0000000140DCA7F0

// 0x0000000140DCAC80
int sub_0000000140DCAC80(D2GameStrc* pArg1, UNIT* pArg2, short** pArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    short* pLocal1 = *pArg3;
    if (Byte(pArg1->nDataSet) == Byte(1))
        return 0;
    *pLocal1 = 0x666A;
    ++pLocal1;
    UNIT* pLocal2 = sub_0000000140D78200(pArg1, pArg2, 7, 1);
    int nLocal3;
    if (pLocal2 && (nLocal3 = sub_0000000140DCA7F0(pArg1, pLocal2, &pLocal1, pArg4, nArg5, nArg6, nArg7)) != 0)
        return 5;
    *pArg3 = pLocal1;
    return 0;
}
