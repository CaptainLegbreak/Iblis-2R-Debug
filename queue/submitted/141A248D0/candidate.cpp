// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A24810;
struct Object_141A249F0;
struct Interface_141A248D0
{
    virtual void vf0();
    virtual void* vf1();
};

void* sub_0000000141A186A0(void*, void**);   // 0x0000000141A186A0
void* sub_0000000141A24810(Object_141A24810*);   // 0x0000000141A24810
int sub_0000000141A249F0(Object_141A249F0*, void**);   // 0x0000000141A249F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A248D0
long long sub_0000000141A248D0(void* pArg1)
{
    void* pLocal2;
    int nLocal1 = sub_0000000141A249F0((Object_141A249F0*)pArg1, &pLocal2);
    if (nLocal1 < 0)
    {
        return (long long)nLocal1;
    }
    if (!pLocal2)
    {
        return (long long)sub_0000000141A24810((Object_141A24810*)pArg1);
    }
    void* pLocal3 = ((Interface_141A248D0*)pLocal2)->vf1();
    pLocal3 || (_wassert(L"pBlock", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1BB0), 0);
    return (long long)sub_0000000141A186A0(pLocal3, (void**)pArg1);
}
