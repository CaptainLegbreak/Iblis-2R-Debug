// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A17370;
struct Object_142A173F0;
struct Object_142A173F0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
bool sub_0000000142A33200(void*, int, void*);   // 0x0000000142A33200

// 0x0000000142A173F0
bool sub_0000000142A173F0(int nArg1, void* pArg2)
{
    if (((Object_142A173F0*)g_000000014AFBF2D0)->p10)
    {
        void* pLocal1 = ((Object_142A173F0*)g_000000014AFBF2D0)->p10;
        return sub_0000000142A33200(pLocal1, nArg1, pArg2);
    }
    return false;
}
