// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F2840;
struct Object_1409F2840_1;
struct Object_1409F2840
{
    void* p00;                          // 0x00
};
struct Object_1409F2840_1
{
    Object_1409F2840* p00;              // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409F2840
bool sub_00000001409F2840(Object_1409F2840_1* pArg1, void* pArg2)
{
    pArg2 || (_wassert(L"hFoundUnit != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCE6), 0);
    pArg1->p00->p00 = pArg2;
    return false;
}
