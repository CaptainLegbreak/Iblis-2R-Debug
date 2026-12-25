// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429B3810;
struct Object_1429B3810_1;
struct Object_1429B3810
{
    float f00;                          // 0x00
};
struct Object_1429B3810_1
{
    float f00;                          // 0x00
};


// 0x00000001429B3810
void sub_00000001429B3810(Object_1429B3810* pArg1, Object_1429B3810_1* pArg2)
{
    float fLocal1 = pArg1->f00;
    pArg1->f00 = pArg2->f00;
    pArg2->f00 = fLocal1;
}
