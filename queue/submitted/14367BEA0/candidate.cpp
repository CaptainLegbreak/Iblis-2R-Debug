// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367BEA0;
struct Object_14367BEA0_1;
struct Object_14367BEA0_2;
struct Object_14367BEA0_3;
struct Object_14367BEA0
{
    void* p00;                          // 0x00
};
struct Object_14367BEA0_1
{
    void* p00;                          // 0x00
};
struct Object_14367BEA0_2
{
    char _unk0x00[0x54];
    int n54;                            // 0x54
};
struct Object_14367BEA0_3
{
    char _unk0x00[0x54];
    int n54;                            // 0x54
};


// 0x000000014367BEA0
int sub_000000014367BEA0(Object_14367BEA0* pArg1, Object_14367BEA0_1* pArg2)
{
    Object_14367BEA0_3* pLocal1 = (Object_14367BEA0_3*)pArg1->p00;
    Object_14367BEA0_2* pLocal2 = (Object_14367BEA0_2*)pArg2->p00;
    return pLocal2->n54 > pLocal1->n54 ? 1 : -1;
}
