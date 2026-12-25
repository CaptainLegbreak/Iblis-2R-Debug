// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14321D530;
struct Object_14321D530
{
    char _unk0x00[0x208];
    void* p208;                         // 0x208
    int n210;                           // 0x210
};


// 0x000000014321D530
short sub_000000014321D530(Object_14321D530* pArg1)
{
    pArg1->n210 += 2;
    return (short)((((unsigned char*)pArg1->p208)[pArg1->n210 - 2] << 8) + ((unsigned char*)pArg1->p208)[pArg1->n210 - 1]);
}
