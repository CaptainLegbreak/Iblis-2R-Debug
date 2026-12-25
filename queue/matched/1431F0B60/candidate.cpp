// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F0B60;
struct Object_1431F0B60
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};


// 0x00000001431F0B60
void* sub_00000001431F0B60(Object_1431F0B60* pArg1, float fArg2, float fArg3, float fArg4)
{
    pArg1->f00 = fArg2;
    pArg1->f04 = fArg3;
    pArg1->f08 = fArg4;
    return pArg1;
}
