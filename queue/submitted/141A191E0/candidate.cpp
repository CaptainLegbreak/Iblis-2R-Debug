// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A191E0;
struct Object_141A191E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A191E0
void* sub_0000000141A191E0(Object_141A191E0* pArg1, unsigned int nArg2)
{
    long long nLocal1 = (long long)((char*)pArg1->p08 - (char*)pArg1->p00) >> 3;
    nLocal1 >= 0 || (_wassert(L"count >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x101F), 0);
    if (nArg2 >= (unsigned int)(*(int*)((char*)&nLocal1 + 0)))
    {
        return 0;
    }
    return (void*)((long long*)pArg1->p00)[nArg2];
}
