// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B3780;
struct Object_1419B3780
{
    void* p00;                          // 0x00
};

extern char g_00000001483CDE30[];   // 0x00000001483CDE30
namespace std { namespace locale { namespace facet { 
void facet(void*, void*);   // 0x0000000140886420
}}}
void sub_00000001419BF530(char*, void*);   // 0x00000001419BF530

// 0x00000001419B3780
void* sub_00000001419B3780(Object_1419B3780* pArg1, void* pArg2, void* pArg3)
{
    std::locale::facet::facet(pArg1, pArg3);
    pArg1->p00 = g_00000001483CDE30;
    sub_00000001419BF530((char*)pArg1, pArg2);
    return pArg1;
}
