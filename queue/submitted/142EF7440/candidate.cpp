// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF7440;
struct Object_142EF7440
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};


// 0x0000000142EF7440
int sub_0000000142EF7440(Object_142EF7440* pArg1, unsigned int nArg2)
{
    unsigned int nLocal1 = nArg2;
    switch ((int)pArg1->n14)
    {
    case 1:
    {
        nLocal1 = nArg2 / 2;
        break;
    }
    case 2:
    {
        nLocal1 = nArg2 - 1;
        break;
    }
    case 3:
    {
        nLocal1 = nArg2 / 3;
        break;
    }
    case 4:
    {
        nLocal1 = nArg2 - 2;
        break;
    }
    case 0:
    case 5:
    default:
    {
        nLocal1 = nArg2;
    }
    }
    return nLocal1;
}
