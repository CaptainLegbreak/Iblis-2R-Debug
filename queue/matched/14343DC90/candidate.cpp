// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14343DC90;
struct Object_14343DC90
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};


// 0x000000014343DC90
int sub_000000014343DC90(Object_14343DC90* pArg1, int nArg2)
{
    return ((int*)pArg1->p18)[nArg2 * 2 + 1] - 1;
}
