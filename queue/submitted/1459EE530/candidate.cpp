// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459EE530;
struct Object_1459EE530
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern void* g_0000000149546EE8[];   // 0x0000000149546EE8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001459EE530
void sub_00000001459EE530(Object_1459EE530* pArg1, int nArg2)
{
    nArg2 == -1 || ((long long*)g_0000000149546EE8)[nArg2] || (_wassert(L"((implementation == DEFAULT_IMPLEMENTATION) || s_processFunctions[implementation] != nullptr)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\snowcrypt\\2.4.3\\src\\Hash\\SHA1.cpp", 167), 0);
    pArg1->n04 = nArg2;
}
