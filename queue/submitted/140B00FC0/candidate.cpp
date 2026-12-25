// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B00FC0;
struct Object_140B00FC0_1;
struct Object_140B00FC0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B00FC0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    void* p08;                          // 0x08
};


// 0x0000000140B00FC0
unsigned short sub_0000000140B00FC0(void* pArg1, int nArg2)
{
    Object_140B00FC0* pLocal1 = (Object_140B00FC0*)pArg1;
    Object_140B00FC0_1* pLocal2 = (Object_140B00FC0_1*)pLocal1->p08;
    int nLocal3 = 0;
    while (pLocal2)
    {
        if (!pLocal2->n04)
        {
            if (nLocal3 == nArg2)
            {
                return (unsigned short)pLocal2->n00;
            }
            ++nLocal3;
        }
        pLocal2 = (Object_140B00FC0_1*)pLocal2->p08;
    }
    return 0xFFFF;
}
