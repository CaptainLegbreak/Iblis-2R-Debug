// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14295E710;
struct Object_14295E710_1;
struct Object_14295E710
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14295E710_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};


// 0x000000014295E710
void* sub_000000014295E710(Object_14295E710* pArg1, Object_14295E710_1* pArg2)
{
    pArg1->f00 += pArg2->f00;
    pArg1->f04 += pArg2->f04;
    return pArg1;
}
