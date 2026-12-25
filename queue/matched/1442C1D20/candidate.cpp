// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442C1D20;
struct Object_1442C1D20
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};


// 0x00000001442C1D20
int sub_00000001442C1D20(Object_1442C1D20* pArg1)
{
    return pArg1->n0C > 64 && pArg1->n0C < 0x40000000;
}
