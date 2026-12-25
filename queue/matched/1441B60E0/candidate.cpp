// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B61A0;
struct Object_1441B60E0;
struct Object_1441B60E0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};

int sub_00000001441B61A0(Object_1441B61A0*);   // 0x00000001441B61A0

// 0x00000001441B60E0
int sub_00000001441B60E0(Object_1441B60E0* pArg1)
{
    if (sub_00000001441B61A0((Object_1441B61A0*)pArg1))
    {
        return -1;
    }
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    return 0;
}
