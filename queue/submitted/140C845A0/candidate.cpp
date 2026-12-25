// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C84610;

extern Object_140C84610* g_0000000149EA9900[];   // 0x0000000149EA9900
extern int g_0000000149EAA100;   // 0x0000000149EAA100

// 0x0000000140C845A0
void ClearClientsList()
{
    int nLocal1 = 0;
    for (; nLocal1 < 256; ++nLocal1)
    {
        ((long long*)g_0000000149EA9900)[nLocal1] = 0;
    }
    g_0000000149EAA100 = 1;
}
