// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432437F0;
struct Object_1432437F0_1;
struct Object_1432437F0_2;
struct Object_1432437F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
};
struct Object_1432437F0_1
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_1432437F0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};


// 0x00000001432437F0
int sub_00000001432437F0(Object_1432437F0* pArg1, void* pArg2)
{
    Object_1432437F0_1* pLocal1 = (Object_1432437F0_1*)pArg1->p00;
    Object_1432437F0_2* pLocal2 = (Object_1432437F0_2*)(&pLocal1->n1E8);
    pArg2 = pArg2;
    pArg1->n18 = pLocal2->n04;
    pArg1->n1C = pLocal2->n08 - pArg1->n18;
    pArg1->p20 = pLocal2->p10;
    do
    {
    } while (false);
    do
    {
    } while (false);
    return 0;
}
