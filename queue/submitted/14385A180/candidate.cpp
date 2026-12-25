// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14385A180;
struct Object_14385A180
{
    void* p00;                          // 0x00
};

extern void* g_00000001482CF8B0[];   // 0x00000001482CF8B0
void Library_140885840(void*);   // 0x0000000140885840
// iblis: differs a member of the C++ library whose name can't be written here
void _Init_14385B5D0(void*, void*, int);   // 0x000000014385B5D0
// iblis: differs a member of the C++ library whose name can't be written here

// 0x000000014385A180
void* sub_000000014385A180(Object_14385A180* pArg1)
{
    Library_140885840(pArg1);
    pArg1->p00 = g_00000001482CF8B0;
    _Init_14385B5D0(pArg1, 0, 0);
    return pArg1;
}
