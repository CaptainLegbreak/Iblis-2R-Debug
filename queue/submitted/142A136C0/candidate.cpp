// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A136C0;
struct Object_142A136C0
{
    void* p00;                          // 0x00
};

bool sub_0000000142A13400(void*);   // 0x0000000142A13400
void sub_0000000142A13610(long long*, void*);   // 0x0000000142A13610
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142A136C0
void* sub_0000000142A136C0(Object_142A136C0* pArg1)
{
    sub_0000000142A13400(pArg1) || (_wassert(L"IsPointer()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\netImgui\\1.01.3\\Code\\Client\\Private\\NetImgui_Shared.inl", 132), 0);
    sub_0000000142A13610((long long*)pArg1, (void*)((char*)pArg1->p00 - (char*)(&pArg1->p00)));
    return pArg1->p00;
}
