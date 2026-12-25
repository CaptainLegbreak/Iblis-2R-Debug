// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416CFFA0;
struct Object_1416CFFA0_1;
struct Object_1416CFFA0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1416CFFA0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};


// 0x00000001416CFFA0
void* sub_00000001416CFFA0(Object_1416CFFA0* pArg1, Object_1416CFFA0_1 tArg2)
{
    pArg1->f00 += tArg2.f00;
    pArg1->f04 += tArg2.f04;
    return pArg1;
}
