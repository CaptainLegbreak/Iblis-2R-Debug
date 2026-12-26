// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141A24DF0;
struct Object_141A24DF0
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    void* p30;                          // 0x30
    char _unk0x38[0x4];
    int n3C;                            // 0x3C
};
struct Interface_141A24DF0
{
    virtual void vf0();
    virtual void* vf1();
};
struct Interface_141A24DF0_1
{
    virtual void vf0();
    virtual bool vf1(void*);
};

void* sub_0000000141A185D0(void*);   // 0x0000000141A185D0
void* sub_0000000141A186A0(void*, void**);   // 0x0000000141A186A0
int sub_0000000141A1A530(void*);   // 0x0000000141A1A530
void* sub_0000000141A1A6A0(void*);   // 0x0000000141A1A6A0
int sub_0000000141A26660(void*, void*, void*);   // 0x0000000141A26660
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000141A35A60(void*);   // 0x0000000141A35A60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A24DF0
void* sub_0000000141A24DF0(Object_141A24DF0* pArg1, void* pArg2, long long nArg3)
{
    pArg2 || (_wassert(L"pTrack", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1CF9), 0);
    if (!pArg1->p00)
    {
        return sub_0000000141A1A6A0(pArg2);
    }
    void* pLocal1 = sub_0000000141A1A6A0(pArg2);
    int nLocal2 = 0;
    for (;;)
    {
        if (nLocal2 >= pArg1->n3C)
        {
            void* pLocal4;
            int nLocal5;
            int nLocal3 = sub_0000000141A26660(pArg1, &pLocal4, &nLocal5);
            nLocal3 >= 0 || (_wassert(L"status >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D08), 0);
            if (nLocal3 > 0)
            {
                return pLocal1;
            }
            if (nLocal3 < 0)
            {
                return 0;
            }
            pArg1->p30 || (_wassert(L"m_entries", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D10), 0);
            nLocal2 < pArg1->n3C || (_wassert(L"index < m_entries_count", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D11), 0);
        }
        void* pLocal6 = (void*)((long long*)pArg1->p30)[nLocal2];
        pLocal6 || (_wassert(L"pEntry", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D15), 0);
        !sub_0000000141A35A60(pLocal6) || (_wassert(L"!pEntry->EOS()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D16), 0);
        void* pLocal7 = ((Interface_141A24DF0*)pLocal6)->vf1();
        pLocal7 || (_wassert(L"pBlock", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1D19), 0);
        if (sub_0000000141A185D0(pLocal7) != (void*)(long long)sub_0000000141A1A530(pArg2))
        {
            ++nLocal2;
            continue;
        }
        if (((Interface_141A24DF0_1*)pArg2)->vf1(pLocal6))
        {
            if (nArg3 < 0)
            {
                return pLocal6;
            }
            void* pLocal8 = sub_0000000141A186A0(pLocal7, (void**)pArg1);
            if ((long long)pLocal8 > nArg3)
            {
                return pLocal1;
            }
            pLocal1 = pLocal6;
        }
        else
        {
            void* pLocal9;
            if (nArg3 >= 0 && (pLocal9 = sub_0000000141A186A0(pLocal7, (void**)pArg1), (long long)pLocal9 > nArg3))
            {
                return pLocal1;
            }
        }
        ++nLocal2;
    }
}
