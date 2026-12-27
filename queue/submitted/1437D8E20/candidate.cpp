// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437D8E20;
struct Object_1437D8E20
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x14];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    long long a30[1];
};


namespace StormExceptionContext { void SetAssertInfo(Object_1437D8E20* pArg1, long long nArg2, long long nArg3, int nArg4); }

// 0x00000001437D8E20
void StormExceptionContext::SetAssertInfo(Object_1437D8E20* pArg1, long long nArg2, long long nArg3, int nArg4)
{
    if (nArg2 && nArg3 && pArg1->n10 == -0x3FFFFBE0)
    {
        pArg1->n28 = 3;
        pArg1->a30[0] = nArg2;
        pArg1->a30[1] = nArg3;
        pArg1->a30[2] = (long long)nArg4;
        return;
    }
    pArg1->n28 = 0;
}
