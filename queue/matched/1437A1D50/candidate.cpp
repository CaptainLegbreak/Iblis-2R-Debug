// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A1D50;
struct Object_1437A1D50
{
    unsigned long long n00;             // 0x00
    unsigned char n08;                  // 0x08
};


// 0x00000001437A1D50
void* sub_00000001437A1D50(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    while (pArg1 != pArg2)
    {
        Object_1437A1D50* pLocal1 = (Object_1437A1D50*)((void**)pArg1 + (((long long)((char*)pArg2 - (char*)pArg1) >> 3) / 2));
        if (pLocal1->n00 < nArg3)
        {
            pArg1 = &pLocal1->n08;
        }
        else
        {
            pArg2 = pLocal1;
        }
    }
    return pArg1;
}
