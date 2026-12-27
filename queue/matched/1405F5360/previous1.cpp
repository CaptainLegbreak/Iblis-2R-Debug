// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct Object_1405F5360;
struct Object_1405F5360_1;
struct Object_1405F5360_2;
struct Object_1405F5360_3;
struct Object_1405F5360_4;
struct UNIT;
struct Object_1405F5360_4
{
    char _unk0x00[0x46];
    char ac46[1];                           // 0x46
};
struct Object_1405F5360_3
{
    char _unk0x00[0x3E];
    char ac3E[1];                           // 0x3E
};
struct Object_1405F5360_2
{
    char _unk0x00[0x5E];
    char ac5E[1];                           // 0x5E
};
struct Object_1405F5360_1
{
    char _unk0x00[0x66];
    char ac66[1];                           // 0x66
};
struct Object_1405F5360
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB];
    int n14;                                // 0x14
    char _unk0x18[0x18];
    char* p30;                              // 0x30
};
struct D2ItemsTxt
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    char ac40[1];                           // 0x40
    char _unk0x41[0x1F];
    char ac60[1];                           // 0x60
};

void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
int sub_000000014054A220(UNIT*);   // 0x000000014054A220
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
unsigned char sub_0000000140A44620(UNIT*);   // 0x0000000140A44620
bool sub_0000000140A46390(UNIT*);   // 0x0000000140A46390
void* sub_0000000140A46450(void*, int);   // 0x0000000140A46450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F5360
void sub_00000001405F5360(UNIT* pArg1, Object_1405F5360* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal2 = DATATBLS_GetItemsTxtRecord(nLocal1, sub_000000014054A220(pArg1));
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 358), 0));
    if (!pLocal2)
        return;
    if (pArg2->n14 == 4)
    {
        unsigned char nLocal3 = sub_0000000140A44620(pArg1);
        int nLocal4 = 0;
        if (nLocal4 == 0 && ITEMSDataTestFlagsDebug(pArg1, 16, 369, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp") && sub_0000000140A3F7E0(pArg1) == 5)
        {
            Object_1405F5360_1* pLocal5 = (Object_1405F5360_1*)sub_000000014040F000(nLocal1, sub_0000000140A40920(pArg1));
            if (pLocal5 && pLocal5->ac66[0])
            {
                pArg2->n08 |= 16;
                pArg2->p30 = pLocal5->ac66;
                nLocal4 = 1;
            }
            if (nLocal4 == 0 && pLocal2->ac60[0])
            {
                pArg2->n08 |= 16;
                pArg2->p30 = pLocal2->ac60;
                nLocal4 = 1;
            }
        }
        if (nLocal4 == 0 && ITEMSDataTestFlagsDebug(pArg1, 16, 391, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp") && sub_0000000140A3F7E0(pArg1) == 7)
        {
            int nLocal6 = sub_0000000140A40920(pArg1);
            if (nLocal6 > 0)
            {
                Object_1405F5360_2* pLocal7 = (Object_1405F5360_2*)sub_000000014040F100(nLocal1, nLocal6);
                if (pLocal7 && pLocal7->ac5E[0])
                {
                    pArg2->n08 |= 1;
                    pArg2->p30 = pLocal7->ac5E;
                    nLocal4 = 1;
                }
            }
            if (nLocal4 == 0 && pLocal2->ac40[0])
            {
                pArg2->n08 |= 1;
                pArg2->p30 = pLocal2->ac40;
                nLocal4 = 1;
            }
        }
        if (nLocal4 == 0 && sub_0000000140A46390(pArg1))
        {
            pArg2->p30 = (char*)sub_0000000140A46450(pArg1, nLocal3);
            nLocal4 = 1;
        }
        if (nLocal4 == 0)
            pArg2->p30 = (char*)(&pLocal2->n20);
    }
    else if (pArg2->n14 == 3)
    {
        pArg2->p30 = (char*)(&pLocal2->n00);
        if (sub_0000000140A3F7E0(pArg1) == 7)
        {
            int nLocal8;
            if ((nLocal8 = sub_0000000140A40920(pArg1)) >= 0)
            {
                Object_1405F5360_3* pLocal9 = (Object_1405F5360_3*)sub_000000014040F100(nLocal1, sub_0000000140A40920(pArg1));
                if (pLocal9 && pLocal9->ac3E[0])
                    pArg2->p30 = pLocal9->ac3E;
            }
        }
        else if (sub_0000000140A3F7E0(pArg1) == 5)
        {
            Object_1405F5360_4* pLocal10 = (Object_1405F5360_4*)sub_000000014040F000(nLocal1, sub_0000000140A40920(pArg1));
            if (pLocal10 && pLocal10->ac46[0])
                pArg2->p30 = pLocal10->ac46;
        }
    }
    else
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 459), 0));
    (void)(pArg2->p30 || (_wassert((wchar_t const*)L"ptCelContext->tUnitInfo.pszFileName", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 461), 0));
    (void)(pArg2->p30[0] || (_wassert((wchar_t const*)L"ptCelContext->tUnitInfo.pszFileName[0]", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 462), 0));
}
