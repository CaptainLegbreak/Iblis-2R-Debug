// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D3D20;
struct Object_1439D3D20
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};


// 0x00000001439D3D20
void* sub_00000001439D3D20(Object_1439D3D20* pArg1, float fArg2)
{
    pArg1->f00 *= fArg2;
    pArg1->f04 *= fArg2;
    pArg1->f08 *= fArg2;
    pArg1->f0C *= fArg2;
    return pArg1;
}
