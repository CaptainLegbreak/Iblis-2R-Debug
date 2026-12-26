// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A15C20;
struct Object_141A15DE0;
struct Object_141A15FD0;
struct Object_141A234A0;
struct Tag;
struct Object_141A22E00;
struct Object_141A22E00_1;
struct Object_141A22E00_2;
struct Tag;
struct Object_141A22E00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned long long n28;             // 0x28
};
struct Object_141A22E00_1
{
    char _unk0x00[0x28];
    unsigned long long n28;             // 0x28
};
struct Object_141A22E00_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
struct Size24 { char a[24]; };
void* sub_0000000141A15C20(void*, long long, Object_141A15C20*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, Object_141A15DE0*);   // 0x0000000141A15DE0
void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
bool sub_0000000141A234A0(Object_141A234A0*, Object_141A15FD0*, long long, long long);   // 0x0000000141A234A0
void* operator new[](unsigned long long, const Tag&);   // 0x00000001437D5890
// iblis: differs the operator itself, for new T[n]
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A22E00
bool sub_0000000141A22E00(Object_141A22E00* pArg1, void* pArg2)
{
    if ((long long)pArg1->p18 >= 0)
    {
        return true;
    }
    !pArg1->p20 || (_wassert(L"m_track_positions == NULL", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x8DF), 0);
    !pArg1->n28 || (_wassert(L"m_track_positions_count == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x8E0), 0);
    void* pLocal1 = (void*)(-(long long)pArg1->p18);
    void* pLocal2 = pLocal1;
    int nLocal4;
    void* pLocal3 = sub_0000000141A15DE0(pArg2, pLocal1, (Object_141A15DE0*)(&nLocal4));
    if (pLocal3 != (void*)187)
    {
        return false;
    }
    pLocal1 = &((char*)pLocal1)[nLocal4];
    long long nLocal5 = (long long)sub_0000000141A15C20(pArg2, (long long)pLocal1, (Object_141A15C20*)(&nLocal4));
    nLocal5 >= 0 || (_wassert(L"size >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x8F1), 0);
    pLocal1 = &((char*)pLocal1)[nLocal4];
    void* pLocal6 = (char*)pLocal1 + nLocal5;
    void* pLocal7 = (void*)((char*)pLocal6 - (char*)pLocal2);
    void* pLocal8 = pLocal1;
    while ((long long)pLocal8 < (long long)pLocal6)
    {
        int nLocal10;
        void* pLocal9 = sub_0000000141A15DE0(pArg2, pLocal8, (Object_141A15DE0*)(&nLocal10));
        if ((long long)pLocal9 < 0 || (long long)(&((char*)pLocal8)[nLocal10]) > (long long)pLocal6)
        {
            return false;
        }
        pLocal8 = &((char*)pLocal8)[nLocal10];
        long long nLocal11 = (long long)sub_0000000141A15C20(pArg2, (long long)pLocal8, (Object_141A15C20*)(&nLocal10));
        if (nLocal11 < 0 || (long long)(&((char*)pLocal8)[nLocal10]) > (long long)pLocal6)
        {
            return false;
        }
        pLocal8 = &((char*)pLocal8)[nLocal10];
        if ((long long)((char*)pLocal8 + nLocal11) > (long long)pLocal6)
        {
            return false;
        }
        if (pLocal9 == (void*)179)
        {
            pArg1->p18 = sub_0000000141A15FD0((Object_141A15FD0*)pArg2, (long long)pLocal8, nLocal11);
        }
        else
        {
            if (pLocal9 == (void*)183)
            {
                ++pArg1->n28;
            }
        }
        pLocal8 = (char*)pLocal8 + nLocal11;
    }
    if ((long long)pArg1->p18 < 0 || pArg1->n28 <= 0)
    {
        return false;
    }
    pArg1->p20 = new (*(const Tag*)g_00000001483CA1F1) Size24[pArg1->n28];
    if (!pArg1->p20)
    {
        return false;
    }
    Object_141A22E00_2* pLocal13 = (Object_141A22E00_2*)pArg1->p20;
    pLocal8 = pLocal1;
    while ((long long)pLocal8 < (long long)pLocal6)
    {
        int nLocal15;
        void* pLocal14 = sub_0000000141A15DE0(pArg2, pLocal8, (Object_141A15DE0*)(&nLocal15));
        if ((long long)pLocal14 < 0 || (long long)(&((char*)pLocal8)[nLocal15]) > (long long)pLocal6)
        {
            return false;
        }
        pLocal8 = &((char*)pLocal8)[nLocal15];
        long long nLocal16 = (long long)sub_0000000141A15C20(pArg2, (long long)pLocal8, (Object_141A15C20*)(&nLocal15));
        nLocal16 >= 0 || (_wassert(L"size >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x937), 0);
        (long long)(&((char*)pLocal8)[nLocal15]) <= (long long)pLocal6 || (_wassert(L"(pos + len) <= stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x938), 0);
        pLocal8 = &((char*)pLocal8)[nLocal15];
        (long long)((char*)pLocal8 + nLocal16) <= (long long)pLocal6 || (_wassert(L"(pos + size) <= stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x93B), 0);
        if (pLocal14 == (void*)183)
        {
            void* pLocal17 = pLocal13;
            pLocal13 = (Object_141A22E00_2*)(&pLocal13->n18);
            void* pLocal18 = pLocal17;
            if (!sub_0000000141A234A0((Object_141A234A0*)pLocal18, (Object_141A15FD0*)pArg2, (long long)pLocal8, nLocal16))
            {
                return false;
            }
        }
        pLocal8 = (char*)pLocal8 + nLocal16;
        if ((long long)pLocal8 > (long long)pLocal6)
        {
            return false;
        }
    }
    (long long)((char*)pLocal13 - (char*)pArg1->p20) / 24 == pArg1->n28 || (_wassert(L"size_t(p - m_track_positions) == m_track_positions_count", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x949), 0);
    pArg1->p00 = pLocal2;
    pArg1->p08 = pLocal7;
    return true;
}
