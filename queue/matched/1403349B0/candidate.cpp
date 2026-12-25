// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140334A20;
struct Object_1403349B0;
struct Object_1403349B0
{
    long long _unk0x00[7];
};

extern Object_140334A20 g_0000000149942120[];   // 0x0000000149942120
int SStrCmpI(void*, void*);   // 0x0000000140335800

// 0x00000001403349B0
int sub_00000001403349B0(void* pArg1)
{
    int nLocal1 = 0;
    for (; (unsigned long long)(long long)nLocal1 < 147; ++nLocal1)
    {
        if (!SStrCmpI((Object_1403349B0*)g_0000000149942120 + nLocal1, pArg1))
        {
            return nLocal1;
        }
    }
    return -1;
}
