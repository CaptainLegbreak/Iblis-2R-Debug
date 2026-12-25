// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459EE170;
struct Object_1459EE170
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    int an10[1];                            // 0x10
};

extern void* g_0000000149546EE8[];   // 0x0000000149546EE8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_00000001459EE5F0(int);   // 0x00000001459EE5F0

// 0x00000001459EE170
void sub_00000001459EE170(Object_1459EE170* pArg1)
{
    if (pArg1->n04 == -1)
    {
        if (sub_00000001459EE5F0(1))
            pArg1->n00 = 1;
        else
            pArg1->n00 = 0;
    }
    else
        pArg1->n00 = pArg1->n04;
    (void)(g_0000000149546EE8[pArg1->n00] || (_wassert((wchar_t const*)L"(s_processFunctions[m_implementation] != nullptr)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\snowcrypt\\2.4.3\\src\\Hash\\SHA1.cpp", 70), 0));
    (void)(sub_00000001459EE5F0(pArg1->n00) || (_wassert((wchar_t const*)L"(IsImplementationSupported(m_implementation))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\snowcrypt\\2.4.3\\src\\Hash\\SHA1.cpp", 71), 0));
    pArg1->p08 = nullptr;
    pArg1->an10[0] = 0x67452301;
    pArg1->an10[1] = 0xEFCDAB89;
    pArg1->an10[2] = 0x98BADCFE;
    pArg1->an10[3] = 0x10325476;
    pArg1->an10[4] = 0xC3D2E1F0;
}
