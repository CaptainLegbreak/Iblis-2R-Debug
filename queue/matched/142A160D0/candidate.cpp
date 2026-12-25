// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A160D0;
struct Object_142A160D0_1;
struct Object_142A160D0
{
    void* p00;                          // 0x00
};
struct Object_142A160D0_1
{
    int _unk0x00[3];
};

bool sub_0000000142A16980(void*);   // 0x0000000142A16980
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142A160D0
void* sub_0000000142A160D0(Object_142A160D0* pArg1, unsigned long long nArg2)
{
    sub_0000000142A16980(pArg1) || (_wassert(L"IsPointer()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\netImgui\\1.01.3\\Code\\Client\\Private\\NetImgui_Shared.inl", 168), 0);
    return (Object_142A160D0_1*)pArg1->p00 + (nArg2);
}
