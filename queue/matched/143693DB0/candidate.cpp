// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143693DB0;
struct Object_143693DB0
{
    char _unk0x00[0xB40];
    void* pB40;                             // 0xB40
    void* pB48;                             // 0xB48
    void* pB50;                             // 0xB50
    void* pB58;                             // 0xB58
    char _unk0xB60[0xC];
    int nB6C;                               // 0xB6C
    void* pB70;                             // 0xB70
    void* pB78;                             // 0xB78
    void* pB80;                             // 0xB80
    void* pB88;                             // 0xB88
    void* pB90;                             // 0xB90
    void* pB98;                             // 0xB98
    void* pBA0;                             // 0xBA0
    void* pBA8;                             // 0xBA8
    void* pBB0;                             // 0xBB0
    char _unk0xBB8[0x6D8];
    void* p1290;                            // 0x1290
    char _unk0x1298[0x30];
    void* p12C8;                            // 0x12C8
};

// 0x0000000143693DB0
int sub_0000000143693DB0(Object_143693DB0* pArg1, int nArg2, void** pArg3)
{
    switch (nArg2)
    {
    case 6291470:
        *pArg3 = pArg1->p1290;
        break;
    case 6291463:
        *pArg3 = pArg1->pB58;
        break;
    case 6291464:
        *pArg3 = pArg1->pB50;
        break;
    case 6291465:
        *pArg3 = pArg1->pB78;
        break;
    case 6291466:
        *pArg3 = pArg1->pB80;
        break;
    case 6291471:
        *pArg3 = pArg1->nB6C & 0x40 ? pArg1->pB40 : (void*)-1;
        break;
    case 6291472:
        *pArg3 = pArg1->nB6C & 0x20 ? pArg1->pB48 : (void*)-1;
        break;
    case 6291506:
        *pArg3 = pArg1->pB70;
        break;
    case 6291507:
        *pArg3 = pArg1->pB88;
        break;
    case 6291508:
        *pArg3 = pArg1->pB90;
        break;
    case 6291512:
        *pArg3 = pArg1->pB98;
        break;
    case 6291509:
        *pArg3 = pArg1->pBA0;
        break;
    case 6291510:
        *pArg3 = pArg1->pBA8;
        break;
    case 6291511:
        *pArg3 = pArg1->pBB0;
        break;
    case 6291513:
        *pArg3 = pArg1->p12C8;
        break;
    default:
        return 48;
    }
    return 0;
}
