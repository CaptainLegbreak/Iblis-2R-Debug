// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144F008C0;
struct Object_144F008C0
{
    int n00;                            // 0x00
};

extern void* g_000000014935B850[];   // 0x000000014935B850
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000144F008C0
void sub_0000000144F008C0(Object_144F008C0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 >= 0 && pArg1->n00 < 2 || (_wassert(L"(m_implementation >= 0 && m_implementation < NUM_IMPLEMENTATIONS)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\snowcrypt\\2.4.3\\src\\Hash\\SHA256Base.cpp", 137), 0);
    ((void (*)(void*, void*, void*))((void*)((long long*)g_000000014935B850)[pArg1->n00]))(pArg1, pArg2, pArg3);
}
