// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410C8470;
struct Object_1410C8470_1;
struct Object_1410C8470_2;
struct Object_1410C8470_3;
struct Object_1410C8470_4;
struct Object_1410C8470
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    int n84;                            // 0x84
};
struct Object_1410C8470_1
{
    Object_1410C8470* p00;              // 0x00
};
struct Object_1410C8470_2
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    int n84;                            // 0x84
};
struct Object_1410C8470_3
{
    Object_1410C8470_2* p00;            // 0x00
};
struct Object_1410C8470_4
{
    Object_1410C8470_3* p00;            // 0x00
};


// 0x00000001410C8470
bool sub_00000001410C8470(Object_1410C8470_4* pArg1, Object_1410C8470_1* pArg2)
{
    return pArg2->p00->n80 != pArg1->p00->p00->n80 && pArg2->p00->n84 != pArg1->p00->p00->n84 ? 0 : 1;
}
