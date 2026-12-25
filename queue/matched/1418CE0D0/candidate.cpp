// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Tag;
struct Object_1418CE0D0;
struct Object_1418CE0D0_1;
struct Tag;
struct Object_1418CE0D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1418CE0D0_1
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
void* operator new[](unsigned long long, const Tag&);   // 0x00000001437D5890
// iblis: differs the operator itself, for new T[n]
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001418CE0D0
void* sub_00000001418CE0D0(Object_1418CE0D0* pArg1, unsigned long long nArg2, Object_1418CE0D0_1* pArg3)
{
    nArg2 || (_wassert(L"initial_capacity", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\external\\sajson\\sajson.h", 0x484), 0);
    pArg1->p08 = new (*(const Tag*)g_00000001483CA1F1) long long[nArg2];
    pArg1->p00 = pArg1->p08;
    if (pArg1->p08)
    {
        pArg1->p10 = (void**)pArg1->p08 + (nArg2);
    }
    else
    {
        pArg1->p10 = 0;
    }
    pArg3->n00 = pArg1->p08 != 0 ? 1 : 0;
    return pArg1;
}
