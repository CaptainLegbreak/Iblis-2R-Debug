// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DetailedAssertSite;
enum tactResult : unsigned char;
struct Object_143509E00;
struct Object_143509E00_1;
struct Object_143509E00
{
    unsigned char n00;                  // 0x00
};
struct Object_143509E00_1
{
    Object_143509E00* p00;              // 0x00
};

extern char g_0000000149AC45C8[];   // 0x0000000149AC45C8
void sub_0000000143509160(D2DetailedAssertSite*, void*, void*);   // 0x0000000143509160
char const* tactResultString(tactResult);   // 0x0000000143533950

// 0x0000000143509E00
void sub_0000000143509E00(Object_143509E00_1* pArg1, ...)
{
    void* pLocal1 = (void*)tactResultString((tactResult)pArg1->p00->n00);
    sub_0000000143509160((D2DetailedAssertSite*)g_0000000149AC45C8, pArg1->p00, &pLocal1);
}
