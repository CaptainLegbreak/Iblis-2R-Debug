// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14382B310;
struct Object_14382B310_1;
struct Object_14382B310
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_14382B310_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};


// 0x000000014382B310
bool sub_000000014382B310(Object_14382B310* pArg1, Object_14382B310_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && pArg1->n04 == pArg2->n04 && pArg1->n08 == pArg2->n08 && pArg1->n0C == pArg2->n0C;
}
