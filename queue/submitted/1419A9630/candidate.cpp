// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_0000000143704580(unsigned char*, int);   // 0x0000000143704580
void PathJoin(char*, void*, char*, char*);   // 0x000000014378E7B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001419A9630
bool sub_00000001419A9630(void* pArg1, unsigned int nArg2)
{
    if (!nArg2)
    {
        return false;
    }
    pArg1 || (_wassert(L"buffer != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\FileManager.cpp", 184), 0);
    if (!sub_0000000143704580((unsigned char*)pArg1, nArg2))
    {
        return false;
    }
    PathJoin((char*)pArg1, (void*)(unsigned long long)(unsigned int)nArg2, (char*)pArg1, (char*)"Diablo II/Animations");
    return true;
}
