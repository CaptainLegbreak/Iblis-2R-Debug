// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14343AAF0;
struct Object_14343AAF0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};


// 0x000000014343AAF0
int sub_000000014343AAF0(Object_14343AAF0* pArg1)
{
    int nLocal1 = pArg1->n10;
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n10; ++nLocal2)
    {
        nLocal1 *= 0xF4243;
        nLocal1 += ((int*)pArg1->p18)[nLocal2];
    }
    return nLocal1;
}
