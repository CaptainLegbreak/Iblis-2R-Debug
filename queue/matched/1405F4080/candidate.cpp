// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F4080;
struct Object_1405F4080_1;
struct Object_1405F4080
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x4];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x12];
    unsigned char n1C;                  // 0x1C
};
struct Object_1405F4080_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001405F3C50(void*);   // 0x00000001405F3C50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F4080
int GFXUTIL_GetCofLayerNewTransLvl(Object_1405F4080* pArg1, unsigned char nArg2)
{
    pArg1 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x4FF), 0);
    if (!pArg1)
    {
        return 5;
    }
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x504), 0);
    if (nArg2 >= 16)
    {
        return 5;
    }
    Object_1405F4080_1* pLocal1 = (Object_1405F4080_1*)sub_00000001405F3C50(pArg1);
    if (!pLocal1)
    {
        return 5;
    }
    pArg1 = (Object_1405F4080*)(&pArg1->n1C);
    int nLocal2 = 0;
    for (; nLocal2 < pLocal1->n00; ++nLocal2)
    {
        if (pArg1->n00 == nArg2)
        {
            return pArg1->n04;
        }
        pArg1 = (Object_1405F4080*)(&pArg1->n09);
    }
    false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x519), 0);
    return 5;
}
