// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143694040;
struct Object_143694040
{
    char _unk0x00[0xB40];
    long long nB40;                         // 0xB40
    long long nB48;                         // 0xB48
    long long nB50;                         // 0xB50
    long long nB58;                         // 0xB58
    char _unk0xB60[0xC];
    int nB6C;                               // 0xB6C
    long long nB70;                         // 0xB70
    long long nB78;                         // 0xB78
    long long nB80;                         // 0xB80
    long long nB88;                         // 0xB88
    long long nB90;                         // 0xB90
    long long nB98;                         // 0xB98
    long long nBA0;                         // 0xBA0
    long long nBA8;                         // 0xBA8
    long long nBB0;                         // 0xBB0
};

// 0x0000000143694040
int sub_0000000143694040(Object_143694040* pArg1, int nArg2, double* pArg3)
{
    switch (nArg2)
    {
    case 3145731:
        *pArg3 = (double)pArg1->nB70 / 1000000.0;
        break;
    case 3145732:
        *pArg3 = (double)pArg1->nB88 / 1000000.0;
        break;
    case 3145733:
        *pArg3 = (double)pArg1->nB90 / 1000000.0;
        break;
    case 3145761:
        *pArg3 = (double)pArg1->nB98 / 1000000.0;
        break;
    case 3145734:
        *pArg3 = (double)pArg1->nBA0 / 1000000.0;
        break;
    case 3145745:
        *pArg3 = (double)pArg1->nBA8 / 1000000.0;
        break;
    case 3145735:
        *pArg3 = (double)pArg1->nB58;
        break;
    case 3145736:
        *pArg3 = (double)pArg1->nB50;
        break;
    case 3145737:
        *pArg3 = (double)pArg1->nB78;
        break;
    case 3145738:
        *pArg3 = (double)pArg1->nB80;
        break;
    case 3145743:
        *pArg3 = pArg1->nB6C & 0x40 ? (double)pArg1->nB40 : -1.0;
        break;
    case 3145744:
        *pArg3 = pArg1->nB6C & 0x20 ? (double)pArg1->nB48 : -1.0;
        break;
    case 3145747:
        *pArg3 = (double)pArg1->nBB0 / 1000000.0;
        break;
    default:
        return 48;
    }
    return 0;
}
