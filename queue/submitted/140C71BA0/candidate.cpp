// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C71BA0;
struct Object_140C71BA0_1;
struct Object_140C71BA0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140C71BA0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};


// 0x0000000140C71BA0
bool sub_0000000140C71BA0(Object_140C71BA0* pArg1, Object_140C71BA0_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && pArg1->n04 == pArg2->n04;
}
