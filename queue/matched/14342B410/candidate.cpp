// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433E6EE0_1;

extern Object_1433E6EE0_1* g_000000014B0799F8;   // 0x000000014B0799F8
extern char g_000000014B079A00[];   // 0x000000014B079A00
void sub_0000000143403270(void*);   // 0x0000000143403270
void* sub_000000014342B9E0(void*, int);   // 0x000000014342B9E0

// 0x000000014342B410
bool sub_000000014342B410()
{
    void* pLocal1 = g_000000014B0799F8;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = sub_000000014342B9E0(pLocal1, 1);
    }
    else
    {
        pLocal2 = 0;
    }
    g_000000014B0799F8 = 0;
    sub_0000000143403270(g_000000014B079A00);
    return true;
}
