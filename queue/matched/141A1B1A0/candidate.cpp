// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A1AB40;
struct Object_141A1AB40_1;
struct Object_141A24810;
struct Object_141A1B1A0;
struct Object_141A1B1A0_1;
struct Object_141A1B1A0_2;
struct Object_141A1B1A0_3;
struct Object_141A1B1A0_4;
struct Object_141A1B1A0_5;
struct Object_141A1B1A0
{
    void* p00;                          // 0x00
};
struct Object_141A1B1A0_1
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
};
struct Object_141A1B1A0_2
{
    char _unk0x00[0x8];
    Object_141A1B1A0_1* p08;            // 0x08
};
struct Object_141A1B1A0_3
{
    void* p00;                          // 0x00
};
struct Object_141A1B1A0_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_141A1B1A0_5
{
    void* p00;                          // 0x00
};
struct Interface_141A1B1A0
{
    virtual void vf0();
    virtual void* vf1();
};

void* sub_0000000141A186A0(void*, void**);   // 0x0000000141A186A0
void* sub_0000000141A18B50(void*);   // 0x0000000141A18B50
void* sub_0000000141A1A6A0(void*);   // 0x0000000141A1A6A0
int sub_0000000141A1AB40(Object_141A1AB40*, Object_141A1AB40_1**);   // 0x0000000141A1AB40
void* sub_0000000141A24810(Object_141A24810*);   // 0x0000000141A24810
void* sub_0000000141A24DF0(void*, void*, void*);   // 0x0000000141A24DF0
int sub_0000000141A270E0(void*);   // 0x0000000141A270E0
int sub_0000000141A2A5C0(void*);   // 0x0000000141A2A5C0
bool sub_0000000141A35A60(void*);   // 0x0000000141A35A60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A1B1A0
int sub_0000000141A1B1A0(Object_141A1B1A0_2* pArg1, long long nArg2, Object_141A1B1A0* pArg3)
{
    int nLocal1 = sub_0000000141A1AB40((Object_141A1AB40*)pArg1, (Object_141A1AB40_1**)pArg3);
    if (nLocal1 < 0)
    {
        return nLocal1;
    }
    pArg3->p00 || (_wassert(L"pResult", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12CB), 0);
    if (sub_0000000141A35A60(pArg3->p00))
    {
        return 0;
    }
    void* pLocal2 = sub_0000000141A18B50(pArg3->p00);
    pLocal2 || (_wassert(L"pCluster", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12D1), 0);
    sub_0000000141A270E0(pLocal2) >= 0 || (_wassert(L"pCluster->GetIndex() >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12D2), 0);
    void* pLocal3 = ((Interface_141A1B1A0*)pArg3->p00)->vf1();
    if (nArg2 <= (long long)sub_0000000141A186A0(pLocal3, (void**)pLocal2))
    {
        return 0;
    }
    void* pLocal4 = pArg1->p08->pA0;
    pLocal4 || (_wassert(L"clusters", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12D8), 0);
    int nLocal5 = sub_0000000141A2A5C0(pArg1->p08);
    nLocal5 > 0 || (_wassert(L"count > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12DB), 0);
    Object_141A1B1A0_3* pLocal6 = (Object_141A1B1A0_3*)((void**)pLocal4 + sub_0000000141A270E0(pLocal2));
    pLocal6 || (_wassert(L"i", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12DE), 0);
    pLocal6->p00 == pLocal2 || (_wassert(L"*i == pCluster", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12DF), 0);
    (long long)sub_0000000141A24810((Object_141A24810*)pLocal2) <= nArg2 || (_wassert(L"pCluster->GetTime() <= time_ns", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12E0), 0);
    void* pLocal7 = (void**)pLocal4 + nLocal5;
    Object_141A1B1A0_5* pLocal8 = (Object_141A1B1A0_5*)pLocal6;
    void* pLocal9 = pLocal7;
    while (pLocal8 < pLocal9)
    {
        Object_141A1B1A0_4* pLocal10 = (Object_141A1B1A0_4*)((void**)pLocal8 + (((long long)((char*)pLocal9 - (char*)pLocal8) >> 3) / 2));
        pLocal10 < pLocal9 || (_wassert(L"mid < hi", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12EE), 0);
        pLocal2 = pLocal10->p00;
        pLocal2 || (_wassert(L"pCluster", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12F1), 0);
        sub_0000000141A270E0(pLocal2) >= 0 || (_wassert(L"pCluster->GetIndex() >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12F2), 0);
        sub_0000000141A270E0(pLocal2) == (int)((long long)((char*)pLocal10 - (char*)pArg1->p08->pA0) >> 3) || (_wassert(L"pCluster->GetIndex() == long(mid - m_pSegment->m_clusters)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12F3), 0);
        void* pLocal11 = sub_0000000141A24810((Object_141A24810*)pLocal2);
        if ((long long)pLocal11 <= nArg2)
        {
            pLocal8 = (Object_141A1B1A0_5*)(&pLocal10->n08);
        }
        else
        {
            pLocal9 = pLocal10;
        }
        pLocal8 <= pLocal9 || (_wassert(L"lo <= hi", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12FC), 0);
    }
    pLocal8 == pLocal9 || (_wassert(L"lo == hi", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x12FF), 0);
    (void*)pLocal8 > pLocal6 || (_wassert(L"lo > i", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1300), 0);
    pLocal8 <= pLocal7 || (_wassert(L"lo <= j", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1301), 0);
    while ((void*)pLocal8 > pLocal6)
    {
        pLocal8 = (Object_141A1B1A0_5*)((char*)pLocal8 - 8);
        pLocal2 = pLocal8->p00;
        pLocal2 || (_wassert(L"pCluster", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1305), 0);
        (long long)sub_0000000141A24810((Object_141A24810*)pLocal2) <= nArg2 || (_wassert(L"pCluster->GetTime() <= time_ns", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1306), 0);
        pArg3->p00 = sub_0000000141A24DF0(pLocal2, pArg1, (void*)0xFFFFFFFFFFFFFFFFULL);
        if (pArg3->p00 && !sub_0000000141A35A60(pArg3->p00))
        {
            return 0;
        }
    }
    pArg3->p00 = sub_0000000141A1A6A0(pArg1);
    return 0;
}
