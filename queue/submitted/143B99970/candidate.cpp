// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B99970;
struct Object_143B99970_1;
struct Object_143B99970_2;
struct Object_143B99970_3;
struct Object_143B99970
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
};
struct Object_143B99970_1
{
    int n00;                            // 0x00
};
struct Object_143B99970_2
{
    int n00;                            // 0x00
};
struct Object_143B99970_3
{
    int n00;                            // 0x00
};

extern int g_000000014B12A3D8;   // 0x000000014B12A3D8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143B990D0(void*, void*, void*, void*, int, void*, int);   // 0x0000000143B990D0
void* sub_0000000143B994E0(unsigned char*, int, int, int);   // 0x0000000143B994E0
void sub_0000000143B995C0(long long, int, int, int);   // 0x0000000143B995C0

// 0x0000000143B99970
void* sub_0000000143B99970(void* pArg1, Object_143B99970_1* pArg2, Object_143B99970_2* pArg3, Object_143B99970_3* pArg4, int nArg5)
{
    Object_143B99970 tLocal2;
    void* pLocal1 = sub_0000000143B990D0(pArg1, pArg2, pArg3, pArg4, nArg5, &tLocal2.n08, 16);
    if (!pLocal1)
    {
        return 0;
    }
    if (tLocal2.n08 != 16)
    {
        tLocal2.n08 == 8 || (_wassert(L"ri.bits_per_channel == 8", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image.h", 0x45E), 0);
        pLocal1 = sub_0000000143B994E0((unsigned char*)pLocal1, pArg2->n00, pArg3->n00, !nArg5 ? pArg4->n00 : nArg5);
        tLocal2.n08 = 16;
    }
    if (g_000000014B12A3D8)
    {
        tLocal2.n00 = nArg5 ? nArg5 : pArg4->n00;
        sub_0000000143B995C0((long long)pLocal1, pArg2->n00, pArg3->n00, (int)((long long)tLocal2.n00 << 1));
    }
    return pLocal1;
}
