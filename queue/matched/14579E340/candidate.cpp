// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14579E340;
struct Object_14579E340_1;
struct Object_14579E340
{
    unsigned long long n00;             // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14579E340_1
{
    unsigned long long n00;             // 0x00
};


// 0x000000014579E340
void* sub_000000014579E340(Object_14579E340* pArg1, void* pArg2)
{
    if (pArg1 == pArg2)
    {
        return pArg2;
    }
    Object_14579E340_1* pLocal1 = (Object_14579E340_1*)pArg1;
    pArg1 = (Object_14579E340*)(&pArg1->n08);
    for (; pArg1 != pArg2; pArg1 = (Object_14579E340*)(&pArg1->n08))
    {
        if (pArg1->n00 < pLocal1->n00)
        {
            pLocal1 = (Object_14579E340_1*)pArg1;
        }
    }
    return pLocal1;
}
