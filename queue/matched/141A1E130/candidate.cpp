// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A1BB20;
struct Object_141A1E130;
struct Object_141A1E130
{
    void* p00;                          // 0x00
};

extern char g_000000014602AAC0[];   // 0x000000014602AAC0
void* sub_0000000141A1BB20(Object_141A1BB20*, void*, void*, void*);   // 0x0000000141A1BB20

// 0x0000000141A1E130
void* sub_0000000141A1E130(Object_141A1E130* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000141A1BB20((Object_141A1BB20*)pArg1, pArg2, pArg3, pArg4);
    pArg1->p00 = g_000000014602AAC0;
    return pArg1;
}
