// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct compiler_common;
struct Object_144F81820;
struct Object_144F81820
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};

void sub_0000000144F80150(compiler_common*, unsigned char, unsigned char, int);   // 0x0000000144F80150

// 0x0000000144F81820
void sub_0000000144F81820(Object_144F81820* pArg1, unsigned char nArg2, int nArg3)
{
    unsigned char nLocal1 = nArg2;
    if (nArg3)
    {
        nLocal1 = ((unsigned char*)pArg1->p78)[nArg2];
    }
    sub_0000000144F80150((compiler_common*)pArg1, nArg2, nLocal1, 0);
}
