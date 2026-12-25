// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C95950;
struct Object_142C95950
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};


// 0x0000000142C95950
void* sub_0000000142C95950(Object_142C95950* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = 0;
    pArg1->n08 = nArg3;
    pArg1->n0C = 0;
    return pArg1;
}
