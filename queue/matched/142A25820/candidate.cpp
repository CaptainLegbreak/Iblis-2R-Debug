// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A25820;
struct Object_142A25820
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
    unsigned int nC8;                   // 0xC8
};


// 0x0000000142A25820
bool sub_0000000142A25820(Object_142A25820* pArg1)
{
    return pArg1->nC8 > 0 || pArg1->nC0;
}
