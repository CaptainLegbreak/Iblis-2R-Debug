// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A43B90;
struct Object_145A43B90
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000145A50600(void*);   // 0x0000000145A50600

// 0x0000000145A43B90
void sub_0000000145A43B90(Object_145A43B90* pArg1)
{
    !(pArg1->n08 << 24 >> 24) || pArg1->n08 << 24 >> 24 == 6 || pArg1->n08 << 24 >> 24 == 7 || (_wassert(L"type_ == nullValue || type_ == arrayValue || type_ == objectValue", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_value.cpp", 928), 0);
    int nLocal1 = pArg1->n08 << 24 >> 24;
    if (nLocal1 != 6 && nLocal1 != 7)
    {
        return;
    }
    sub_0000000145A50600(pArg1->p00);
}
