// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BA0860;
struct Object_140BA0860_1;
struct Object_140BA0860
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140BA0860_1
{
    int n00;                            // 0x00
};


// 0x0000000140BA0860
void* sub_0000000140BA0860(Object_140BA0860* pArg1, Object_140BA0860_1* pArg2, unsigned long long nArg3)
{
    void* pLocal1;
    while ((pLocal1 = (void*)nArg3, --nArg3, pLocal1 > (void*)0))
    {
        pArg1->n00 = pArg2->n00;
        pArg1 = (Object_140BA0860*)(&pArg1->n04);
    }
    return pArg1;
}
