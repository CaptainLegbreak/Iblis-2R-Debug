// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14320D160;
struct Object_14320D160_1;
struct Object_14320D160_2;
struct Object_14320D160_1
{
    void* _unk0x00[2];
};
struct Object_14320D160
{
    char _unk0x00[0x204];
    int n204;                           // 0x204
    void* p208;                         // 0x208
    int n210;                           // 0x210
    int n214;                           // 0x214
    char _unk0x218[0x68];
    Object_14320D160_1 a280[1];
};
struct Object_14320D160_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};


// 0x000000014320D160
void sub_000000014320D160(Object_14320D160* pArg1, int nArg2, int nArg3)
{
    do
    {
    } while (false);
    Object_14320D160_2* pLocal1 = (Object_14320D160_2*)(&pArg1->a280[nArg2 - 1]);
    do
    {
    } while (false);
    do
    {
    } while (false);
    pArg1->p208 = pLocal1->p00;
    pArg1->n214 = pLocal1->n08;
    pArg1->n210 = nArg3;
    pArg1->n204 = nArg2;
}
