// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140548FD0;
struct Object_140548FD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_00000001499661D0[];   // 0x00000001499661D0
void sub_0000000140546760(void*, void*);   // 0x0000000140546760
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950

// 0x0000000140548FD0
void sub_0000000140548FD0(Object_140548FD0* pArg1, ...)
{
    void* pLocal1 = sub_0000000140547950(pArg1->p00, (void*)"Could not add cof file: %s", pArg1->p08);
    sub_0000000140546760(g_00000001499661D0, &pLocal1);
}
