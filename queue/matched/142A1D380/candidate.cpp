// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A17370;
struct Object_142A1D380;
struct Object_142A1D380
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000142A25CF0(void*, float);   // 0x0000000142A25CF0

// 0x0000000142A1D380
void sub_0000000142A1D380(float fArg1)
{
    void* pLocal1 = &((Object_142A1D380*)g_000000014AFBF2D0)->nD0;
    sub_0000000142A25CF0(pLocal1, fArg1);
}
