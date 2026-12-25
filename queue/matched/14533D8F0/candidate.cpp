// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533D8F0;
struct Object_14533D8F0
{
    int n00;                            // 0x00
};

extern void* g_000000014B89C6B0;   // 0x000000014B89C6B0
extern char g_000000014B89C6B8[];   // 0x000000014B89C6B8
// iblis: differs only its bytes are used here
extern void* g_000000014B89C6C0;   // 0x000000014B89C6C0
extern char g_000000014B89C6C8[];   // 0x000000014B89C6C8
// iblis: differs only its bytes are used here

// 0x000000014533D8F0
void sub_000000014533D8F0(void* pArg1, long long nArg2, void* pArg3, long long nArg4, Object_14533D8F0* pArg5)
{
    if (pArg5->n00 > 0)
    {
        return;
    }
    if (!nArg2 || !pArg3 || !nArg4)
    {
        pArg5->n00 = 1;
        return;
    }
    g_000000014B89C6B0 = pArg1;
    *(long long*)g_000000014B89C6B8 = nArg2;
    g_000000014B89C6C0 = pArg3;
    *(long long*)g_000000014B89C6C8 = nArg4;
}
