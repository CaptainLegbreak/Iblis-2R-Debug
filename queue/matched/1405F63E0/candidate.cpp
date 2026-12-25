// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F63E0;
struct Object_1405F63E0_1;
struct Object_1405F63E0_2;
struct Object_1405F63E0_3;
struct Object_1405F63E0_4;
struct Object_1405F63E0_5;
struct Object_1405F63E0_6;
struct Object_1405F63E0_7;
struct Object_1405F63E0
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1405F63E0_7
{
    char _unk0x00[16];
};
struct Object_1405F63E0_1
{
    short n00;                          // 0x00
    char _unk0x02[0x2];
    Object_1405F63E0_7 a04[1];
};
struct Object_1405F63E0_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_1405F63E0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1405F63E0_4
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x12];
    unsigned char n1C;                  // 0x1C
};
struct Object_1405F63E0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1405F63E0_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                  // 0x05
};

extern int g_0000000149E81230[];   // 0x0000000149E81230
extern int g_0000000149E812C0[];   // 0x0000000149E812C0
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
void GFXUTIL_CopyCompCode(void*, void*);   // 0x00000001405F2EF0
void* sub_00000001405F3C50(void*);   // 0x00000001405F3C50
int sub_0000000140B19960(unsigned char, int, unsigned int, unsigned int);   // 0x0000000140B19960
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F63E0
int GFXUTIL_FillMonsterCelContext(unsigned char nArg1, Object_1405F63E0* pArg2, int nArg3, int nArg4, Object_1405F63E0_3* pArg5, Object_1405F63E0_1* pArg6, Object_1405F63E0_2* pArg7, int nArg8)
{
    nArg4 || (_wassert(L"dwWClass", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x40F), 0);
    pArg5 || (_wassert(L"ptCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x410), 0);
    pArg2->n10 = pArg6->n00;
    pArg2->n14 = nArg3;
    pArg2->n0C = 1;
    pArg2->n20 = ((int*)g_0000000149E81230)[(unsigned int)pArg2->n09];
    pArg2->n2C = nArg4;
    pArg2->n24 = 0x2074696C;
    pArg2->n1C = pArg7->n44;
    void* pLocal1 = pArg5->p18;
    pLocal1 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x41D), 0);
    Object_1405F63E0_4* pLocal2 = (Object_1405F63E0_4*)pLocal1;
    Object_1405F63E0_5* pLocal3 = (Object_1405F63E0_5*)sub_00000001405F3C50(pLocal1);
    pLocal2 = (Object_1405F63E0_4*)pLocal1;
    pLocal2 = (Object_1405F63E0_4*)(&pLocal2->n1C);
    int nLocal4 = 0;
    unsigned int nLocal5 = 0;
    for (; nLocal5 < (unsigned int)pLocal3->n00; ++nLocal5)
    {
        Object_1405F63E0_6* pLocal6 = (Object_1405F63E0_6*)pLocal2;
        pLocal6->n00 < 16 || (_wassert(L"ptCofActionData->bComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x428), 0);
        if (pLocal6->n00 == pArg2->n09)
        {
            pArg2->n28 = ((int*)g_0000000149E812C0)[pArg2->n14];
            int nLocal7 = pArg2->n10;
            unsigned char nLocal8 = pArg2->n09;
            unsigned char nLocal9 = ((unsigned char*)(&pArg6->a04[nArg8]))[(unsigned int)nLocal8];
            switch (pArg2->n14)
            {
            case 0:
            case 12:
                if (sub_00000001403A8D60(nArg1, nLocal7, 16))
                {
                    pArg2->n24 = sub_0000000140B19960(nArg1, nLocal7, nLocal8, nLocal9);
                }
                break;
            default:
                pArg2->n24 = sub_0000000140B19960(nArg1, nLocal7, nLocal8, nLocal9);
            }
            int nLocal10 = 0;
            GFXUTIL_CopyCompCode(&pLocal6->n05, &nLocal10);
            pArg2->n2C = nLocal10;
            nLocal4 = 1;
            break;
        }
        pLocal2 = (Object_1405F63E0_4*)(&pLocal2->n09);
    }
    if (!nLocal4)
    {
        return 0;
    }
    pArg2->n20 || (_wassert(L"ptCelContext->tUnitInfo.dwComponentToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x452), 0);
    pArg2->n1C || (_wassert(L"ptCelContext->tUnitInfo.dwUnitToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x453), 0);
    pArg2->n2C || (_wassert(L"ptCelContext->tUnitInfo.dwWClassToken", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x454), 0);
    if (!pArg2->n24)
    {
        pArg2->n24 = 0x20787878;
    }
    if (!pArg2->n28)
    {
        pArg2->n28 = 0x20787878;
    }
    return 1;
}
