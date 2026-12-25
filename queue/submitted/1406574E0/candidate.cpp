// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140657D50;

float sub_0000000140369130();   // 0x0000000140369130
void sub_0000000140658360(Object_140657D50*, float);   // 0x0000000140658360
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001406574E0
void sub_00000001406574E0(void* pArg1)
{
    pArg1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 584), 0);
    sub_0000000140658360((Object_140657D50*)pArg1, sub_0000000140369130());
}
