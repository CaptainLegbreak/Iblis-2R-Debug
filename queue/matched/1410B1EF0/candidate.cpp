// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410B1EF0;
struct Object_1410B1EF0_1;
struct Object_1410B1EF0
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};
struct Object_1410B1EF0_1
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};


// 0x00000001410B1EF0
bool sub_00000001410B1EF0(Object_1410B1EF0* pArg1, Object_1410B1EF0_1* pArg2)
{
    return pArg1->n68 == pArg2->n68 && pArg1->n6C > pArg2->n6C;
}
