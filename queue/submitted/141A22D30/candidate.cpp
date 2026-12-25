// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A22D30;
struct Object_141A22D30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A22D30
void* sub_0000000141A22D30(Object_141A22D30* pArg1, int nArg2, long long nArg3)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->n10 = nArg2;
    pArg1->p18 = (void*)(nArg3 * -1);
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    nArg3 > 0 || (_wassert(L"pos > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x8D3), 0);
    return pArg1;
}
