// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A516D0;
struct Object_140A516D0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    unsigned char an15[1];                  // 0x15
    char _unk0x16[0x2];
    int an18[1];                            // 0x18
    char _unk0x1C[0x4];
    int an20[1];                            // 0x20
};

void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int sub_0000000140A50780(void*, void*);   // 0x0000000140A50780

// 0x0000000140A516D0
void sub_0000000140A516D0(unsigned char nArg1, void* pArg2, void* pArg3, Object_140A516D0* pArg4, int nArg5, unsigned int nArg6, int nArg7)
{
    short nLocal1 = 0;
    int nLocal2 = pArg4->an20[nArg7];
    int nLocal3 = pArg4->an15[nArg7];
    int nLocal4 = pArg4->an18[nArg7];
    switch (nArg5)
    {
    case 23:
        if (nArg6 <= 89)
            nLocal3 = 5;
        break;
    case 24:
        if (nArg6 <= 89)
            nLocal3 = 6;
        break;
    case 36:
    case 37:
        if (nArg7 == 0 && nArg6 <= 98)
        {
            nLocal3 = 8;
            nLocal4 = 0;
        }
        break;
    case 39:
    case 41:
    case 43:
    case 45:
        if (nArg7 == 0 && nArg6 <= 98)
        {
            nLocal3 = 8;
            nLocal4 = 50;
        }
        break;
    case 74:
        if (nArg6 <= 89)
        {
            nLocal3 = 5;
            nLocal4 = 10;
        }
        break;
    case 79:
        if (nArg6 <= 89)
        {
            nLocal3 = 8;
            nLocal4 = 20;
        }
        break;
    case 80:
        if (nArg6 <= 89)
        {
            nLocal3 = 7;
            nLocal4 = 20;
        }
        break;
    case 93:
    case 96:
    case 99:
    case 102:
    case 105:
        if (nArg6 <= 87)
            nLocal3 = 6;
        break;
    case 92:
    case 94:
        if (nArg6 < 93)
            nArg5 = 93;
        break;
    case 95:
    case 97:
        if (nArg6 < 93)
            nArg5 = 96;
        break;
    case 98:
    case 100:
        if (nArg6 < 93)
            nArg5 = 99;
        break;
    case 101:
    case 103:
        if (nArg6 < 93)
            nArg5 = 102;
        break;
    case 104:
    case 106:
        if (nArg6 < 93)
            nArg5 = 105;
    }
    if (nLocal2 > 0)
        nLocal1 = sub_0000000140A50780(pArg2, (void*)(long long)nLocal2);
    int nLocal5 = sub_0000000140A50780(pArg2, (void*)(long long)nLocal3) - nLocal4;
    nLocal5 <<= pArg4->n14;
    StatListSetStat(nArg1, pArg3, nArg5, nLocal5, nLocal1);
}
