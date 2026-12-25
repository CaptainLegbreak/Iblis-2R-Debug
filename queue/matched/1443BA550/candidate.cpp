// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443BA550;
struct Object_1443BA550_1;
struct Object_1443BA550_1
{
    long long _unk0x00[1];
};
struct Object_1443BA550
{
    char _unk0x00[0x10];
    Object_1443BA550_1 a10[1];
};


// 0x00000001443BA550
int sub_00000001443BA550(Object_1443BA550* pArg1, int nArg2, int nArg3)
{
    return (short)((unsigned short*)(&pArg1->a10[nArg2]))[nArg3];
}
