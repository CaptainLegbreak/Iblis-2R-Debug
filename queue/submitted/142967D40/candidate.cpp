// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142967D40;
struct Object_142967D40
{
    double f00;                         // 0x00
};

int sub_0000000142A0F8C0(unsigned char*, long long, void*, ...);   // 0x0000000142A0F8C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142967D40
int sub_0000000142967D40(void* pArg1, int nArg2, int nArg3, Object_142967D40* pArg4, void* pArg5)
{
    if (nArg3 == 4 || nArg3 == 5)
    {
        return sub_0000000142A0F8C0((unsigned char*)pArg1, (long long)nArg2, pArg5, *(int*)((char*)pArg4 + 0));
    }
    if (nArg3 == 6 || nArg3 == 7)
    {
        return sub_0000000142A0F8C0((unsigned char*)pArg1, (long long)nArg2, pArg5, *(void**)&pArg4->f00);
    }
    if (nArg3 == 8)
    {
        return sub_0000000142A0F8C0((unsigned char*)pArg1, (long long)nArg2, pArg5, (double)(*(float*)((char*)pArg4 + 0)));
    }
    if (nArg3 == 9)
    {
        return sub_0000000142A0F8C0((unsigned char*)pArg1, (long long)nArg2, pArg5, pArg4->f00);
    }
    if (!nArg3)
    {
        return sub_0000000142A0F8C0((unsigned char*)pArg1, (long long)nArg2, pArg5, (char)(*(unsigned char*)((char*)pArg4 + 0)));
    }
    if (nArg3 == 1)
    {
        return sub_0000000142A0F8C0((unsigned char*)pArg1, (long long)nArg2, pArg5, *(unsigned char*)((char*)pArg4 + 0));
    }
    if (nArg3 == 2)
    {
        return sub_0000000142A0F8C0((unsigned char*)pArg1, (long long)nArg2, pArg5, (short)(*(unsigned short*)((char*)pArg4 + 0)));
    }
    if (nArg3 == 3)
    {
        return sub_0000000142A0F8C0((unsigned char*)pArg1, (long long)nArg2, pArg5, *(unsigned short*)((char*)pArg4 + 0));
    }
    false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x6DA), 0);
    return 0;
}
