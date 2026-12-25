// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F0B60;
struct Object_14393F020;
struct Object_14393F020
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

void* sub_00000001431F0B60(Object_1431F0B60*, float, float, float);   // 0x00000001431F0B60

// 0x000000014393F020
void* sub_000000014393F020(Object_14393F020* pArg1, void* pArg2, float fArg3)
{
    sub_00000001431F0B60((Object_1431F0B60*)pArg2, pArg1->f00 / fArg3, pArg1->f04 / fArg3, pArg1->f08 / fArg3);
    return pArg2;
}
