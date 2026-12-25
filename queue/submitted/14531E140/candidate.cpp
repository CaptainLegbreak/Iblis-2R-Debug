// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14531D920;
struct Object_14531E140;
struct Object_14531E140
{
    void* p00;                          // 0x00
};

extern char g_00000001493CFA70[];   // 0x00000001493CFA70
void* sub_000000014531D920(Object_14531D920*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014531D920

// 0x000000014531E140
void* sub_000000014531E140(Object_14531E140* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    sub_000000014531D920((Object_14531D920*)pArg1, pArg2, pArg3, pArg4, pArg5, pArg6, pArg7, pArg8);
    pArg1->p00 = g_00000001493CFA70;
    return pArg1;
}
