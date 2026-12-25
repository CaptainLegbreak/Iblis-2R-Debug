// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405FBE70;
struct Object_1405FBE70
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};


// 0x00000001405FBE70
int sub_00000001405FBE70(Object_1405FBE70* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    return pArg1->n10 == 1 || !pArg1->n10;
}
