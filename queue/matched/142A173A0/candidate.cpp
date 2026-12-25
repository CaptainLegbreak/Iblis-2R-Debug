// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A17370;
struct Object_142A173A0;
struct Object_142A173A0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000142A33020(void*, void*);   // 0x0000000142A33020

// 0x0000000142A173A0
void sub_0000000142A173A0(void* pArg1)
{
    if (((Object_142A173A0*)g_000000014AFBF2D0)->p10)
    {
        void* pLocal1 = ((Object_142A173A0*)g_000000014AFBF2D0)->p10;
        sub_0000000142A33020(pLocal1, pArg1);
    }
}
