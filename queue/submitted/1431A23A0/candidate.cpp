// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431A23A0;
struct Object_1431A23A0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};

void* sub_0000000140383890(void*, float, float, float, float);   // 0x0000000140383890

// 0x00000001431A23A0
void* sub_00000001431A23A0(void* pArg1, Object_1431A23A0* pArg2)
{
    sub_0000000140383890(pArg1, pArg2->f00, pArg2->f04, pArg2->f08, pArg2->f0C);
    return pArg1;
}
