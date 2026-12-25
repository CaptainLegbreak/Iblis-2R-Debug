// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416BCB00;
struct Object_1416BCB00
{
    char _unk0x00[0x388];
    unsigned char n388;                     // 0x388
    unsigned char n389;                     // 0x389
    unsigned char n38A;                     // 0x38A
    unsigned char n38B;                     // 0x38B
    unsigned char n38C;                     // 0x38C
};

// 0x00000001416BCB00
void sub_00000001416BCB00(Object_1416BCB00* pArg1, int nArg2)
{
    unsigned char nLocal1 = 0;
    switch (nArg2)
    {
    case 0:
        nLocal1 = pArg1->n388;
        break;
    case 1:
        nLocal1 = pArg1->n389;
        break;
    case 2:
        nLocal1 = pArg1->n38A;
        break;
    case 3:
        nLocal1 = pArg1->n38B;
        break;
    case 4:
        nLocal1 = pArg1->n38C;
    }
    pArg1->n388 = 0;
    pArg1->n389 = 0;
    pArg1->n38A = 0;
    pArg1->n38B = 0;
    pArg1->n38C = 0;
    if (!nLocal1)
    {
        switch (nArg2)
        {
        case 0:
            pArg1->n388 = 1;
            break;
        case 1:
            pArg1->n389 = 1;
            break;
        case 2:
            pArg1->n38A = 1;
            break;
        case 3:
            pArg1->n38B = 1;
            break;
        case 4:
            pArg1->n38C = 1;
        }
    }
}
