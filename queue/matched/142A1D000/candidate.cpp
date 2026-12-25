// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A17370;
struct Object_142A33880_1;
struct Object_142A1D000;
struct Object_142A1D000
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0xB8];
    unsigned char nD0;                  // 0xD0
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000142A25E10(void*, int, int, float);   // 0x0000000142A25E10
void sub_0000000142A33880(Object_142A33880_1*, unsigned char);   // 0x0000000142A33880

// 0x0000000142A1D000
void sub_0000000142A1D000(int nArg1, int nArg2, float fArg3)
{
    if (((Object_142A1D000*)g_000000014AFBF2D0)->p10)
    {
        void* pLocal1 = ((Object_142A1D000*)g_000000014AFBF2D0)->p10;
        sub_0000000142A33880((Object_142A33880_1*)pLocal1, 1);
    }
    void* pLocal2 = &((Object_142A1D000*)g_000000014AFBF2D0)->nD0;
    sub_0000000142A25E10(pLocal2, nArg1, nArg2, fArg3);
}
