// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14296FFA0;
struct Object_14296FFA0
{
    unsigned short n00;                 // 0x00
};


// 0x000000014296FFA0
bool sub_000000014296FFA0(Object_14296FFA0* pArg1, unsigned short nArg2, unsigned short nArg3)
{
    if (pArg1->n00 < nArg2)
    {
        pArg1->n00 = nArg2;
        return true;
    }
    if (pArg1->n00 > nArg3)
    {
        pArg1->n00 = nArg3;
        return true;
    }
    return false;
}
