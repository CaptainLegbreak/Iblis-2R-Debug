// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406AF6C0;
struct Object_1406AF6C0_1;
struct Object_1406AF6C0_2;
struct Object_1406AF6C0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1406AF6C0_1
{
    int n00;                            // 0x00
};
struct Object_1406AF6C0_2
{
    Object_1406AF6C0_1* p00;            // 0x00
};


// 0x00000001406AF6C0
bool sub_00000001406AF6C0(Object_1406AF6C0_2* pArg1, Object_1406AF6C0* pArg2)
{
    return pArg2->n10 == pArg1->p00->n00;
}
