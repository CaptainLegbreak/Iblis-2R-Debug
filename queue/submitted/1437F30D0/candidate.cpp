// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437F3900;
struct Object_1437F30D0;
struct Object_1437F30D0_1;
struct Object_1437F30D0_2;
struct Object_1437F30D0_3;
struct Object_1437F30D0
{
    int n00;                            // 0x00
};
struct Object_1437F30D0_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x16E8];
    int n1714;                          // 0x1714
};
struct Object_1437F30D0_2
{
    char _unk0x00[0x28];
    Object_1437F30D0_1* p28;            // 0x28
};
struct Object_1437F30D0_3
{
    int n00;                            // 0x00
};

int sub_00000001437F3900(Object_1437F3900*);   // 0x00000001437F3900

// 0x00000001437F30D0
int sub_00000001437F30D0(Object_1437F30D0_2* pArg1, Object_1437F30D0* pArg2, Object_1437F30D0_3* pArg3)
{
    if (sub_00000001437F3900((Object_1437F3900*)pArg1))
    {
        return -2;
    }
    if (pArg2)
    {
        pArg2->n00 = pArg1->p28->n28;
    }
    if (pArg3)
    {
        pArg3->n00 = pArg1->p28->n1714;
    }
    return 0;
}
