// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A3DD30;
struct Object_142A3DD30_1;
struct Object_142A3DD30
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    unsigned int n14;                   // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
};
struct Object_142A3DD30_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    int n14;                            // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
};

extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000142A3DD30
bool sub_0000000142A3DD30(Object_142A3DD30* pArg1, Object_142A3DD30_1* pArg2)
{
    return pArg1->n14 == pArg2->n14 && !memcmp(pArg1->p08, pArg2->p08, (unsigned long long)pArg1->n14) && pArg1->n20 == pArg2->n20 && (pArg1->n21 & (unsigned char)((1 << pArg1->n20) - 1)) == (pArg2->n21 & (unsigned char)((1 << pArg2->n20) - 1));
}
