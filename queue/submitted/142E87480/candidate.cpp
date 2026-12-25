// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E87480;
struct Object_142E87480
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};


// 0x0000000142E87480
void* sub_0000000142E87480(Object_142E87480* pArg1, float fArg2)
{
    pArg1->f00 = 0.0f;
    pArg1->f04 = 0.0f;
    pArg1->f08 = fArg2;
    return pArg1;
}
