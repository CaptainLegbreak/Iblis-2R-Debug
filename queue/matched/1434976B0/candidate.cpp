// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342BCA0;

extern char g_000000014B07A0B0[];   // 0x000000014B07A0B0
void sub_0000000143403590(Object_14342BCA0*, void(*)(void*), int*);   // 0x0000000143403590
bool sub_0000000143496190(int);   // 0x0000000143496190
void sub_0000000143496380(void*);   // 0x0000000143496380

// 0x00000001434976B0
char sub_00000001434976B0()
{
    int nLocal1 = 0;
    sub_0000000143403590((Object_14342BCA0*)g_000000014B07A0B0, (void(*)(void*))sub_0000000143496380, &nLocal1);
    if ((char)sub_0000000143496190(nLocal1))
    {
        return 0;
    }
    return 1;
}
