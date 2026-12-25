// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D58090;
struct Object_142D58090
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

float sub_0000000142D6F430(float, float);   // 0x0000000142D6F430

// 0x0000000142D58090
float sub_0000000142D58090(Object_142D58090* pArg1)
{
    return -sub_0000000142D6F430(-pArg1->f04, pArg1->f00);
}
