// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441BA310;
struct Object_1441BA310_1;
struct Object_1441BA310_2;
struct Object_1441BA310
{
    void* p00;                          // 0x00
    char _unk0x08[0x68];
    void* p70;                          // 0x70
};
struct Object_1441BA310_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1441BA310_2
{
    char _unk0x00[0x1328];
    int n1328;                          // 0x1328
};

int sub_000000014419C630(int);   // 0x000000014419C630

// 0x00000001441BA310
int sub_00000001441BA310(Object_1441BA310* pArg1, int nArg2)
{
    Object_1441BA310_1* pLocal1 = (Object_1441BA310_1*)pArg1->p00;
    Object_1441BA310_2* pLocal2 = (Object_1441BA310_2*)pLocal1->p20;
    int nLocal3 = pLocal2->n1328;
    void* pLocal4 = pArg1->p70;
    if (((int*)pLocal4)[nArg2] - 1 < 0)
    {
        return 0;
    }
    return sub_000000014419C630(((int*)pLocal4)[nArg2] - nLocal3);
}
