// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C6880;
struct Object_1443C6880_1;
struct Object_1443C6880_2;
struct Object_1443C6880
{
    long long _unk0x00[16];
};
struct Object_1443C6880_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1443C6880_2
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};

extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_00000001443C5560(unsigned char, void*);   // 0x00000001443C5560
void sub_00000001443C6370(void*, int, int, int, int, int, int, int, int, int, int);   // 0x00000001443C6370

// 0x00000001443C6880
void sub_00000001443C6880(Object_1443C6880_2* pArg1, unsigned char nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = nArg4 << 3;
    int nLocal2 = nArg3 << 3;
    int nLocal3 = nArg5;
    for (; nLocal3 <= nArg6; ++nLocal3)
    {
        unsigned char nLocal4 = (unsigned char)sub_00000001443C5560(nArg2, &((Object_1443C6880*)pArg1)[nLocal3]);
        int nLocal5 = ((unsigned char*)g_0000000148A32930)[nLocal4];
        int nLocal6 = ((unsigned char*)g_0000000148A32920)[nLocal4];
        int nLocal7 = nLocal5 << 2;
        int nLocal8 = nLocal6 << 2;
        if (((Object_1443C6880_1*)((long long*)pArg1->p1A8)[0])->n00 < 3)
        {
            int nLocal9 = 0;
            nArg2 == 3 || (_wassert(L"bsize == BLOCK_8X8", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_reconinter.c", 223), 0);
            int nLocal10 = 0;
            for (; nLocal10 < nLocal6; ++nLocal10)
            {
                int nLocal11 = 0;
                for (; nLocal11 < nLocal5; ++nLocal11)
                {
                    int nLocal12 = nLocal9;
                    sub_00000001443C6370(pArg1, nLocal3, nLocal12, nLocal7, nLocal8, nLocal11 << 2, nLocal10 << 2, 4, 4, nLocal1, nLocal2);
                    ++nLocal9;
                }
            }
        }
        else
        {
            sub_00000001443C6370(pArg1, nLocal3, 0, nLocal7, nLocal8, 0, 0, nLocal7, nLocal8, nLocal1, nLocal2);
        }
    }
}
