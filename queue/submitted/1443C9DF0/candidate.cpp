// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C9DF0;
struct Object_1443C9DF0
{
    char _unk0x00[0x364];
    int n364;                               // 0x364
};

extern char g_0000000149CB2950[];   // 0x0000000149CB2950
extern char g_0000000149CB29F0[];   // 0x0000000149CB29F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001443C9DF0
int sub_00000001443C9DF0(Object_1443C9DF0* pArg1, unsigned char* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0x7FFFFFFF;
    for (int nLocal2 = 0; nLocal2 < nArg5; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < nArg4; ++nLocal3)
        {
            nLocal1 = nLocal1 < pArg2[nArg3 + nLocal2 * pArg1->n364 + nLocal3] ? nLocal1 : pArg2[nArg3 + nLocal2 * pArg1->n364 + nLocal3];
        }
    }
    (void)(nLocal1 >= 0 && nLocal1 < 8 || (_wassert((wchar_t const*)g_0000000149CB29F0, (wchar_t const*)g_0000000149CB2950, 100), 0));
    return nLocal1;
}
