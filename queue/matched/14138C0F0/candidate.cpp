// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14138C0F0;
struct Object_14138C0F0_1;
struct Object_14138C0F0_2;
struct Object_14138C0F0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_14138C0F0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_14138C0F0_2
{
    Object_14138C0F0_1* p00;            // 0x00
};


// 0x000000014138C0F0
bool sub_000000014138C0F0(Object_14138C0F0_2* pArg1, Object_14138C0F0* pArg2)
{
    return pArg2->n08 == pArg1->p00->n08;
}
