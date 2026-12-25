// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F00800;
struct Object_144F00800
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern void* g_000000014935B850[];   // 0x000000014935B850
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000144F006F0(int);   // 0x0000000144F006F0

// 0x0000000144F00800
int sub_0000000144F00800(Object_144F00800* pArg1)
{
    if (pArg1->n04 == -1)
    {
        if (sub_0000000144F006F0(1))
            pArg1->n00 = 1;
        else
            pArg1->n00 = 0;
    }
    else
        pArg1->n00 = pArg1->n04;
    (void)(g_000000014935B850[pArg1->n00] || (_wassert((wchar_t const*)L"(s_processFunctions[m_implementation] != nullptr)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\snowcrypt\\2.4.3\\src\\Hash\\SHA256Base.cpp", 91), 0));
    if (!sub_0000000144F006F0(pArg1->n00))
    {
        _wassert((wchar_t const*)L"(IsImplementationSupported(m_implementation))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\snowcrypt\\2.4.3\\src\\Hash\\SHA256Base.cpp", 92);
        return 0;
    }
}
