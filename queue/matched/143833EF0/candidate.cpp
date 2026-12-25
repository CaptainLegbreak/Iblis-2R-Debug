// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143833EF0;
struct Object_143833EF0
{
    void* p00;                          // 0x00
};

extern char g_00000001482CB000[];   // 0x00000001482CB000
namespace std { namespace locale { namespace facet { 
void facet(void*, void*);   // 0x0000000140886420
}}}
void _Getlconv(void*, void*, unsigned char);   // 0x0000000143837EE0
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x0000000143833EF0
void* sub_0000000143833EF0(Object_143833EF0* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    std::locale::facet::facet(pArg1, pArg3);
    pArg1->p00 = g_00000001482CB000;
    _Getlconv(pArg1, pArg2, nArg4);
    return pArg1;
}
