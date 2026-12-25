// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Tag;
struct Object_141A1E700;
struct Object_141A1E700_1;
struct Object_141A1E700_2;
struct Object_141A1E700_3;
struct Tag;
struct Object_141A1E700
{
    Object_141A1E700_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    Object_141A1E700_3* p30;            // 0x30
};
struct Object_141A1E700_1
{
    void* p00;                          // 0x00
};
struct Object_141A1E700_2
{
    void* p00;                          // 0x00
};
struct Object_141A1E700_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
int sub_0000000141A1EC00(void*, void*, void*, void*, void*, void*);   // 0x0000000141A1EC00
void* operator new[](unsigned long long, const Tag&);   // 0x00000001437D5890
// iblis: differs the operator itself, for new T[n]
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A1E700
int sub_0000000141A1E700(Object_141A1E700* pArg1)
{
    !pArg1->p28 || (_wassert(L"m_trackEntries == NULL", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1600), 0);
    !pArg1->p30 || (_wassert(L"m_trackEntriesEnd == NULL", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1601), 0);
    long long nLocal1 = (long long)pArg1->p08 + (long long)pArg1->p10;
    void* pLocal2 = pArg1->p00->p00;
    int nLocal3 = 0;
    long long nLocal4 = (long long)pArg1->p08;
    while (nLocal4 < nLocal1)
    {
        long long nLocal6;
        long long nLocal7;
        int nLocal5 = sub_0000000141A164F0(pLocal2, &nLocal4, nLocal1, &nLocal6, &nLocal7);
        if (nLocal5 < 0)
        {
            return nLocal5;
        }
        if (!nLocal7)
        {
            continue;
        }
        if (nLocal6 == 174)
        {
            ++nLocal3;
        }
        nLocal4 += nLocal7;
        if (nLocal4 > nLocal1)
        {
            return -2;
        }
    }
    if (nLocal4 != nLocal1)
    {
        return -2;
    }
    if (nLocal3 <= 0)
    {
        return 0;
    }
    pArg1->p28 = new (*(const Tag*)g_00000001483CA1F1) long long[(long long)nLocal3];
    if (!pArg1->p28)
    {
        return -1;
    }
    pArg1->p30 = (Object_141A1E700_3*)pArg1->p28;
    nLocal4 = (long long)pArg1->p08;
    while (nLocal4 < nLocal1)
    {
        void* pLocal8 = (void*)nLocal4;
        long long nLocal10;
        long long nLocal11;
        int nLocal9 = sub_0000000141A164F0(pLocal2, &nLocal4, nLocal1, &nLocal10, &nLocal11);
        if (nLocal9 < 0)
        {
            return nLocal9;
        }
        if (!nLocal11)
        {
            continue;
        }
        long long nLocal12 = nLocal4 + nLocal11;
        nLocal12 <= nLocal1 || (_wassert(L"payload_stop <= stop", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x163A), 0);
        void* pLocal13 = (void*)(nLocal12 - (long long)pLocal8);
        if (nLocal10 == 174)
        {
            Object_141A1E700_2* pLocal14 = (Object_141A1E700_2*)pArg1->p30;
            pLocal14->p00 = 0;
            int nLocal15 = sub_0000000141A1EC00(pArg1, (void*)nLocal4, (void*)nLocal11, pLocal8, pLocal13, pLocal14);
            if (nLocal15)
            {
                return nLocal15;
            }
            if (pLocal14->p00)
            {
                pArg1->p30 = (Object_141A1E700_3*)(&pArg1->p30->n08);
            }
        }
        nLocal4 = nLocal12;
        if (nLocal4 > nLocal1)
        {
            return -2;
        }
    }
    if (nLocal4 != nLocal1)
    {
        return -2;
    }
    return 0;
}
