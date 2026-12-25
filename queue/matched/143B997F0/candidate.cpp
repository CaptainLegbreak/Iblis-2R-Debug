// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B997F0;
struct Object_143B997F0_1;
struct Object_143B997F0_2;
struct Object_143B997F0_3;
struct Object_143B997F0
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_143B997F0_1
{
    int n00;                            // 0x00
};
struct Object_143B997F0_2
{
    int n00;                            // 0x00
};
struct Object_143B997F0_3
{
    int n00;                            // 0x00
};

extern int g_000000014B12A3D8;   // 0x000000014B12A3D8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143B990D0(void*, void*, void*, void*, int, void*, int);   // 0x0000000143B990D0
void* sub_0000000143B99410(unsigned short*, int, int, int);   // 0x0000000143B99410
void sub_0000000143B995C0(long long, int, int, int);   // 0x0000000143B995C0

// 0x0000000143B997F0
void* sub_0000000143B997F0(void* pArg1, Object_143B997F0_1* pArg2, Object_143B997F0_2* pArg3, Object_143B997F0_3* pArg4, int nArg5)
{
    Object_143B997F0 tLocal2;
    void* pLocal1 = sub_0000000143B990D0(pArg1, pArg2, pArg3, pArg4, nArg5, &tLocal2, 8);
    if (!pLocal1)
    {
        return 0;
    }
    if (tLocal2.n00 != 8)
    {
        tLocal2.n00 == 16 || (_wassert(L"ri.bits_per_channel == 16", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x446), 0);
        pLocal1 = sub_0000000143B99410((unsigned short*)pLocal1, pArg2->n00, pArg3->n00, !nArg5 ? pArg4->n00 : nArg5);
        tLocal2.n00 = 8;
    }
    if (g_000000014B12A3D8)
    {
        int nLocal3 = nArg5 ? nArg5 : pArg4->n00;
        sub_0000000143B995C0((long long)pLocal1, pArg2->n00, pArg3->n00, nLocal3);
    }
    return pLocal1;
}
