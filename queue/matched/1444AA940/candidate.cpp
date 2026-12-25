// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444AA940;
struct Object_1444AA940_1;
#pragma pack(push, 1)
struct Object_1444AA940
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned char _unk0x06;
};
#pragma pack(pop)
struct Object_1444AA940_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
extern "C" void* memcpy(void*, const void*, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_00000001444A9DC0(unsigned char, void*);   // 0x00000001444A9DC0

// 0x00000001444AA940
void sub_00000001444AA940(unsigned char nArg1, unsigned char nArg2, Object_1444AA940_1* pArg3, void* pArg4, void* pArg5)
{
    Object_1444AA940 tLocal1;
    tLocal1.n04 = (unsigned char)sub_00000001444A9DC0(nArg1, pArg3);
    int nLocal2 = ((unsigned char*)g_0000000148A32930)[(unsigned int)tLocal1.n04];
    int nLocal3 = ((unsigned char*)g_0000000148A32920)[(unsigned int)tLocal1.n04];
    void* pLocal4 = pArg3->p40;
    void* pLocal5 = pArg3->p48;
    switch (nArg2)
    {
    case 0:
        memcpy(pArg4, pLocal4, (long long)nLocal2);
        memcpy(pArg5, pLocal5, (long long)nLocal3);
        return;
    case 1:
        tLocal1.n00 = 0;
        for (; tLocal1.n00 < nLocal2; tLocal1.n00 += 2)
        {
            ((unsigned char*)pArg4)[tLocal1.n00] = *(unsigned short*)((char*)pLocal4 + (long long)tLocal1.n00) != 0 ? 1 : 0;
        }
        tLocal1.n00 = 0;
        for (; tLocal1.n00 < nLocal3; tLocal1.n00 += 2)
        {
            ((unsigned char*)pArg5)[tLocal1.n00] = *(unsigned short*)((char*)pLocal5 + (long long)tLocal1.n00) != 0 ? 1 : 0;
        }
        break;
    case 2:
        tLocal1.n00 = 0;
        for (; tLocal1.n00 < nLocal2; tLocal1.n00 += 4)
        {
            ((unsigned char*)pArg4)[tLocal1.n00] = *(int*)((char*)pLocal4 + (long long)tLocal1.n00) != 0 ? 1 : 0;
        }
        tLocal1.n00 = 0;
        for (; tLocal1.n00 < nLocal3; tLocal1.n00 += 4)
        {
            ((unsigned char*)pArg5)[tLocal1.n00] = *(int*)((char*)pLocal5 + (long long)tLocal1.n00) != 0 ? 1 : 0;
        }
        break;
    case 3:
        tLocal1.n00 = 0;
        for (; tLocal1.n00 < nLocal2; tLocal1.n00 += 8)
        {
            ((unsigned char*)pArg4)[tLocal1.n00] = *(long long*)((char*)pLocal4 + (long long)tLocal1.n00) != 0 ? 1 : 0;
        }
        tLocal1.n00 = 0;
        for (; tLocal1.n00 < nLocal3; tLocal1.n00 += 8)
        {
            ((unsigned char*)pArg5)[tLocal1.n00] = *(long long*)((char*)pLocal5 + (long long)tLocal1.n00) != 0 ? 1 : 0;
        }
        break;
    default:
        false || (_wassert(L"0 && \"Invalid transform size.\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rd.c", 434), 0);
    }
}
