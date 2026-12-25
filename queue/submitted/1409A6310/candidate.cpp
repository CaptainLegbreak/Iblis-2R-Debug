// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409A6310;
struct Object_1409A6310
{
    char _unk0x00[0x120];
    int n120;                           // 0x120
};


// 0x00000001409A6310
int sub_00000001409A6310(void* pArg1)
{
    Object_1409A6310* pLocal1 = (Object_1409A6310*)pArg1;
    return pLocal1 ? pLocal1->n120 : 0;
}
