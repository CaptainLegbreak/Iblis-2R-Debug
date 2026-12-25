// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433C6AF0;
struct Object_1433C6AF0
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};


// 0x00000001433C6AF0
unsigned char sub_00000001433C6AF0(Object_1433C6AF0* pArg1)
{
    int nLocal1 = pArg1->n02 & 0xFF00;
    int nLocal2 = pArg1->n02 & 255;
    switch ((unsigned int)nLocal1)
    {
    case 256:
        if (nLocal2 == 80 || nLocal2 == 96)
        {
            return 2;
        }
        if (nLocal2 == 85 || nLocal2 == 87)
        {
            return 2;
        }
        else
        {
            return 1;
        }
        break;
    case 3840:
        return 2;
    case 1024:
    case 2560:
    case 3072:
    case 3328:
        return 3;
    case 2816:
    case 5632:
        return 5;
    case 8704:
        return 4;
    case 2304:
    case 6400:
        return 7;
    case 12544:
        return 6;
    case 22784:
        return 8;
    case 15872:
        return 8;
    case 23040:
        return 9;
    case 35328:
        return 10;
    }
    return 0;
}
