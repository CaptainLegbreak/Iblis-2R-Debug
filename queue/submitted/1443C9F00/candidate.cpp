// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C9F00;
struct Object_1443C9F00
{
    char _unk0x00[0x364];
    int n364;                               // 0x364
    char _unk0x368[0xE0];
    unsigned char* p448;                    // 0x448
};

extern char g_0000000149CB2A50[];   // 0x0000000149CB2A50
extern char g_0000000149CB2AF0[];   // 0x0000000149CB2AF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001443C9F00
void sub_00000001443C9F00(Object_1443C9F00* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    (void)(nArg5 >= 0 && nArg5 < 8 || (_wassert((wchar_t const*)g_0000000149CB2AF0, (wchar_t const*)g_0000000149CB2A50, 108), 0));
    for (int nLocal1 = 0; nLocal1 < nArg4; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < nArg3; ++nLocal2)
        {
            pArg1->p448[nArg2 + nLocal1 * pArg1->n364 + nLocal2] = *(unsigned char*)&nArg5;
        }
    }
}
