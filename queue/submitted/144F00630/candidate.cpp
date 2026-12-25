// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F00630;
struct Object_144F00630
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern void* g_000000014935B850[];   // 0x000000014935B850
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000144F00630
void sub_0000000144F00630(Object_144F00630* pArg1, int nArg2)
{
    nArg2 == -1 || ((long long*)g_000000014935B850)[nArg2] || (_wassert(L"((implementation == DEFAULT_IMPLEMENTATION) || s_processFunctions[implementation] != nullptr)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\snowcrypt\\2.4.3\\src\\Hash\\SHA256Base.cpp", 164), 0);
    pArg1->n04 = nArg2;
}
