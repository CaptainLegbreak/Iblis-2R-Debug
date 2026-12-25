// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14299FB40;
struct Object_14299FB40
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};


// 0x000000014299FB40
void* sub_000000014299FB40(Object_14299FB40* pArg1, float fArg2)
{
    pArg1->f00 *= fArg2;
    pArg1->f04 *= fArg2;
    return pArg1;
}
