// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140347880;
struct Object_1412BE4A0;
struct Object_1412BE4A0_1;
struct Object_1412BE4A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1412BE4A0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

int sub_0000000140347880(Object_140347880*);   // 0x0000000140347880

// 0x00000001412BE4A0
void* sub_00000001412BE4A0(Object_1412BE4A0* pArg1, Object_1412BE4A0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    if (pArg1->p08)
    {
        sub_0000000140347880((Object_140347880*)pArg1->p08);
    }
    return pArg1;
}
