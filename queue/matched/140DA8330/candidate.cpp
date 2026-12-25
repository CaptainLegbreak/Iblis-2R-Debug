// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA8330;
struct Object_140DA8330
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};


// 0x0000000140DA8330
void* sub_0000000140DA8330(Object_140DA8330* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140DA8330*)(&pArg1->n04))
    {
        void* pLocal1 = pArg3;
        ((void (*)(int))pLocal1)(pArg1->n00);
    }
    return pArg3;
}
