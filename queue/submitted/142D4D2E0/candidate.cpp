// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D4D2E0;
struct Object_142D4D2E0_1;
struct Object_142D4D2E0_2;
struct Object_142D4D2E0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_142D4D2E0_1
{
    int n00;                            // 0x00
};
struct Object_142D4D2E0_2
{
    Object_142D4D2E0_1* p00;            // 0x00
};


// 0x0000000142D4D2E0
bool sub_0000000142D4D2E0(Object_142D4D2E0_2* pArg1, Object_142D4D2E0* pArg2)
{
    return pArg2->n08 == pArg1->p00->n00;
}
