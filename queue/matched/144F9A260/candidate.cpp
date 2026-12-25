// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sljit_compiler;
struct Object_144F9A260;
struct Object_144F9A260_1;
struct Object_144F9A260
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x10];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    char _unk0x40[0xE8];
    void* p128;                         // 0x128
};
struct Object_144F9A260_1
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};

int sub_0000000144F6BFC0(sljit_compiler*, int, int, long long, int, long long);   // 0x0000000144F6BFC0

// 0x0000000144F9A260
void* sub_0000000144F9A260(Object_144F9A260* pArg1, Object_144F9A260_1* pArg2)
{
    void* pLocal1 = pArg1->p00;
    int nLocal2 = ((unsigned char*)pArg2)[1] << 8 | ((unsigned char*)pArg2)[2];
    int nLocal3 = ((unsigned char*)pArg1->p20)[nLocal2] != 0;
    if (pArg1->p128)
    {
        return &pArg2->n03;
    }
    if (!nLocal3)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 1, 0, 142, (long long)pArg1->n38 + (long long)nLocal2 * 8);
    }
    nLocal2 <<= 1;
    sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n3C + (long long)(nLocal2 + 1) * 8, 13, 0);
    if (!nLocal3)
    {
        sub_0000000144F6BFC0((sljit_compiler*)pLocal1, 32, 142, (long long)pArg1->n3C + (long long)nLocal2 * 8, 1, 0);
    }
    return &pArg2->n03;
}
