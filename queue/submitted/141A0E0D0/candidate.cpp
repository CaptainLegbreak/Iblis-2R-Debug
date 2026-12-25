// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A0E110;
struct Object_141A0E0D0;
struct Object_141A0E0D0
{
    void* p00;                          // 0x00
};

extern char g_000000014601B718[];   // 0x000000014601B718
void* sub_0000000141A0E110(Object_141A0E110*, int, int);   // 0x0000000141A0E110

// 0x0000000141A0E0D0
void* sub_0000000141A0E0D0(Object_141A0E0D0* pArg1, int nArg2)
{
    sub_0000000141A0E110((Object_141A0E110*)pArg1, 63, nArg2);
    pArg1->p00 = g_000000014601B718;
    return pArg1;
}
