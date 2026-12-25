// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416D0000;
struct Object_1416D0000_1;
struct Object_1416D0000
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1416D0000_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};


// 0x00000001416D0000
void* sub_00000001416D0000(Object_1416D0000* pArg1, Object_1416D0000_1* pArg2)
{
    pArg1->f00 -= pArg2->f00;
    pArg1->f04 -= pArg2->f04;
    return pArg1;
}
