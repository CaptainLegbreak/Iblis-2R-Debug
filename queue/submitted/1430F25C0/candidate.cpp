// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430F25C0;
struct Object_1430F25C0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    void* p08;                          // 0x08
};


// 0x00000001430F25C0
void* sub_00000001430F25C0(Object_1430F25C0* pArg1, float fArg2, float fArg3, void* pArg4)
{
    pArg1->f00 = fArg2;
    pArg1->f04 = fArg3;
    pArg1->p08 = pArg4;
    return pArg1;
}
