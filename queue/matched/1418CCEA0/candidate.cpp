// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CCEA0;
struct Object_1418CCEA0_1;
struct Object_1418CCEA0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_1418CCEA0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
};

int sub_0000000140AE5010(void*, int);   // 0x0000000140AE5010

// 0x00000001418CCEA0
void* sub_00000001418CCEA0(Object_1418CCEA0* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n14; ++nLocal1)
    {
        if (nArg2 == sub_0000000140AE5010(((Object_1418CCEA0_1*)pArg1->p08)[nLocal1].p00, -0x7EE3623B))
        {
            return (Object_1418CCEA0_1*)pArg1->p08 + nLocal1;
        }
    }
    return 0;
}
