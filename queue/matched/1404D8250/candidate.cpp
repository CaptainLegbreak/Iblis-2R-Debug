// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014995F400[];   // 0x000000014995F400
extern char g_000000014995F970[];   // 0x000000014995F970
extern char g_000000014995FEE0[];   // 0x000000014995FEE0
bool sub_00000001404D53E0();   // 0x00000001404D53E0

// 0x00000001404D8250
void* sub_00000001404D8250(int nArg1)
{
    switch (nArg1)
    {
    case 2:
        return sub_00000001404D53E0() ? g_000000014995FEE0 : g_000000014995F400;
    case 1:
        return g_000000014995F970;
    case 0:
    default:
        return g_000000014995F400;
    }
}
