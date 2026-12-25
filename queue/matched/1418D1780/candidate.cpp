// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001418CD6D0(void*);   // 0x00000001418CD6D0
bool sub_00000001418D2760(void*);   // 0x00000001418D2760
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001418D1780
int sub_00000001418D1780(void* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    sub_00000001418CD6D0(&nArg2);
    sub_00000001418CD6D0(&nArg3);
    if (nArg2 != sub_00000001418D2760(pArg1) && nArg3 != sub_00000001418D2760(pArg1))
    {
        _wassert(L"e1 == get_type() || e2 == get_type()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\external\\sajson\\sajson.h", 634);
        return 0;
    }
}
