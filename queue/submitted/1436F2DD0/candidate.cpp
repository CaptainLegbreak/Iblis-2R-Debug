// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436F2DD0;
struct Object_1436F2DD0
{
    int n00;                            // 0x00
};


// 0x00000001436F2DD0
int sub_00000001436F2DD0(int nArg1, unsigned long long nArg2, Object_1436F2DD0* pArg3)
{
    switch ((unsigned int)nArg1)
    {
    case 161:
    case 162:
    case 163:
    case 513:
    case 514:
        pArg3->n00 = 1;
        break;
    case 167:
    case 168:
    case 519:
    case 520:
        pArg3->n00 = 2;
        break;
    case 164:
    case 165:
    case 516:
    case 517:
        pArg3->n00 = 4;
        break;
    case 171:
    case 172:
    case 523:
    case 524:
        switch ((int)(unsigned short)(nArg2 >> 16 & 0xFFFF))
        {
        case 1:
            pArg3->n00 = 8;
            break;
        case 2:
            pArg3->n00 = 16;
            break;
        default:
            pArg3->n00 = 0;
            return 0;
        }
        break;
    default:
        pArg3->n00 = 0;
        return 0;
    }
    return 1;
}
