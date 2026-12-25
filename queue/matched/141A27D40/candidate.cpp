// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A28090;
struct Object_141A28790;
struct Tag;
struct Object_141A27D40;
struct Object_141A27D40_1;
struct Object_141A27D40_2;
struct Tag;
struct Object_141A27D40
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
};
struct Object_141A27D40_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141A27D40_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_00000001483CA1F1[];   // 0x00000001483CA1F1
int sub_0000000141A28090(Object_141A28090*, void*, unsigned long long, void*);   // 0x0000000141A28090
int sub_0000000141A28790(Object_141A28790*, void*, void*);   // 0x0000000141A28790
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]
void* operator new[](unsigned long long, const Tag&);   // 0x00000001437D5890
// iblis: differs the operator itself, for new T[n]
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A27D40
int sub_0000000141A27D40(Object_141A27D40* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg2 != (void*)160 && pArg2 != (void*)163)
    {
        return -1;
    }
    if (pArg1->n3C < 0)
    {
        !pArg1->p30 || (_wassert(L"m_entries == NULL", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1BCD), 0);
        !pArg1->n38 || (_wassert(L"m_entries_size == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1BCE), 0);
        pArg1->n38 = 0x400;
        pArg1->p30 = new (*(const Tag*)g_00000001483CA1F1) long long[(long long)pArg1->n38];
        if (!pArg1->p30)
        {
            return -1;
        }
        pArg1->n3C = 0;
    }
    else
    {
        pArg1->p30 || (_wassert(L"m_entries", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1BD7), 0);
        pArg1->n38 > 0 || (_wassert(L"m_entries_size > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1BD8), 0);
        pArg1->n3C <= pArg1->n38 || (_wassert(L"m_entries_count <= m_entries_size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1BD9), 0);
        if (pArg1->n3C >= pArg1->n38)
        {
            int nLocal1 = pArg1->n38 << 1;
            void* pLocal2 = new (*(const Tag*)g_00000001483CA1F1) long long[(long long)nLocal1];
            if (!pLocal2)
            {
                return -1;
            }
            Object_141A27D40_1* pLocal3 = (Object_141A27D40_1*)pArg1->p30;
            void* pLocal4 = (void**)pLocal3 + pArg1->n3C;
            Object_141A27D40_2* pLocal5 = (Object_141A27D40_2*)pLocal2;
            while (pLocal3 != pLocal4)
            {
                void* pLocal6 = pLocal3->p00;
                pLocal3 = (Object_141A27D40_1*)(&pLocal3->n08);
                pLocal5->p00 = pLocal6;
                pLocal5 = (Object_141A27D40_2*)(&pLocal5->n08);
            }
            delete[] (char*)pArg1->p30;
            pArg1->p30 = pLocal2;
            pArg1->n38 = nLocal1;
        }
    }
    if (pArg2 == (void*)160)
    {
        return sub_0000000141A28090((Object_141A28090*)pArg1, pArg3, (unsigned long long)pArg4, pArg5);
    }
    else
    {
        return sub_0000000141A28790((Object_141A28790*)pArg1, pArg3, pArg4);
    }
}
