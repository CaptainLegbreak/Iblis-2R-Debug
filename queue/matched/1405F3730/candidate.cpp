// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0xC];
    int n90;                                // 0x90
};

void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A6CD30(void*, unsigned char);   // 0x0000000140A6CD30
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140A6F0A0(void*, UNIT**);   // 0x0000000140A6F0A0
int sub_0000000140AEEEB0(void*, void*, void*, int, int);   // 0x0000000140AEEEB0
// iblis: differs the class name of a placeholder constructor is not the function's name
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F3730
int sub_00000001405F3730(UNIT* pArg1, unsigned char nArg2)
{
    (void)(nArg2 < 16 || (_wassert((wchar_t const*)L"eComponent < NUM_COMPONENTS", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 499), 0));
    if (nArg2 >= 16)
        return 0x2074696C;
    void* pLocal1 = sub_000000014054A2F0(pArg1, nullptr);
    int nLocal2;
    int nLocal3 = sub_0000000140AEEEB0(pArg1, pLocal1, &nLocal2, -1, 1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal3 == 0x20776278 && (nArg2 == 5 || nArg2 == 6))
    {
        UNIT* pLocal5 = (UNIT*)sub_0000000140A6CD30(pLocal1, 5);
        if (pLocal5)
        {
            D2ItemsTxt* pLocal6 = DATATBLS_GetItemsTxtRecord(nLocal4, UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 517));
            if (!pLocal6)
                return 0x2074696C;
            return pLocal6->n90 != 0 ? pLocal6->n90 : pLocal6->n80;
        }
        else
        {
            (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 527), 0));
            return 0x2074696C;
        }
    }
    if (nLocal3 == 0x20776F62 && nArg2 == 5)
        return 0x2074696C;
    if (nArg2 == 7 && StatsGetState(pArg1, 101) && sub_0000000140A6F0A0(pLocal1, nullptr))
        return 0x20687368;
    return 0;
}
