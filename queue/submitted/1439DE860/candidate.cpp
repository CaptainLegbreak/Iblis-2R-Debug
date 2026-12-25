// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1439DE860;
struct Object_1439DE860
{
    char _unk0x00[0x160];
    void* p160;                         // 0x160
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439DE860
void sub_00000001439DE860(Object_1439DE860* pArg1, unsigned long long nArg2)
{
    pArg1->p160 || (_wassert(L"m_paramCallback", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp", 0xA88), 0);
    int nLocal1 = (int)(nArg2 >> 32);
    int nLocal2 = (int)(nArg2 & 0xFFFFFFFFLL);
    ((void (*)(int, int))pArg1->p160)(nLocal1, nLocal2);
}
