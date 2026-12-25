// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14143FC10;
struct Object_14143FC10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};


// 0x000000014143FC10
float sub_000000014143FC10(Object_14143FC10* pArg1)
{
    return pArg1->f00 * pArg1->f00 + pArg1->f04 * pArg1->f04 + pArg1->f08 * pArg1->f08;
}
