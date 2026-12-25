// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140381470;
struct Object_140381470_1;
struct Object_140381470
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140381470_1
{
    int n00;                            // 0x00
};


// 0x0000000140381470
void* sub_0000000140381470(Object_140381470* pArg1, void* pArg2, Object_140381470_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140381470*)(&pArg1->n04))
    {
        if (pArg1->n00 == pArg3->n00)
        {
            break;
        }
    }
    return pArg1;
}
