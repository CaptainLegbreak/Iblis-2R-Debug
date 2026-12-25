// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14143FB60;
struct Object_14143FB60_1;
struct Object_14143FB60
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_14143FB60_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};


// 0x000000014143FB60
float sub_000000014143FB60(Object_14143FB60* pArg1, Object_14143FB60_1* pArg2)
{
    return pArg1->f00 * pArg2->f00 + pArg1->f04 * pArg2->f04 + pArg1->f08 * pArg2->f08;
}
