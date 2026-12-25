// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B9400;
struct Object_1443B9400
{
    char _unk0x00[0x50];
    int a50[1];
};


// 0x00000001443B9400
void sub_00000001443B9400(Object_1443B9400* pArg1, int nArg2, int nArg3)
{
    pArg1->a50[nArg2] |= 1 << nArg3;
}
