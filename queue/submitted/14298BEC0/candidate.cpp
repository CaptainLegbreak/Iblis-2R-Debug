// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298BEC0;
struct Object_14298BEC0_1;
struct Object_14298BEC0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14298BEC0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};


// 0x000000014298BEC0
bool sub_000000014298BEC0(Object_14298BEC0_1* pArg1, Object_14298BEC0* pArg2)
{
    return pArg2->f00 >= pArg1->f00 && pArg2->f04 >= pArg1->f04 && pArg1->f08 > pArg2->f00 && pArg1->f0C > pArg2->f04;
}
