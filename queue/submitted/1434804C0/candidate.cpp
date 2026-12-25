// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434804C0;
struct Object_1434804C0
{
    unsigned char n00;                  // 0x00
};


// 0x00000001434804C0
bool sub_00000001434804C0(void* pArg1, unsigned long long nArg2, int nArg3)
{
    int nLocal1 = 0;
    --nArg3;
    char nLocal3;
    unsigned char nLocal2;
    while ((nLocal2 = ((Object_1434804C0*)nArg2)->n00, ++nArg2, nLocal3 = (char)nLocal2, nLocal3))
    {
        if (nLocal3 == 32 && (!nLocal1 || (nLocal1 > 0 && (char)((unsigned char*)pArg1)[nLocal1 - 1] == 32)))
        {
            continue;
        }
        if (nLocal1 >= nArg3)
        {
            return false;
        }
        ((unsigned char*)pArg1)[nLocal1] = (unsigned char)nLocal3;
        ++nLocal1;
    }
    if (nLocal1 > 0 && (char)((unsigned char*)pArg1)[nLocal1 - 1] == 32)
    {
        --nLocal1;
    }
    ((unsigned char*)pArg1)[nLocal1] = 0;
    return true;
}
