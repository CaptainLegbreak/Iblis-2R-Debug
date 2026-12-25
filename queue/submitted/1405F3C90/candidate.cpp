// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F3C90;
struct Object_1405F3C90_1;
struct Object_1405F3C90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                  // 0x03
    char _unk0x04[0x5];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x12];
    unsigned char n1C;                  // 0x1C
};
struct Object_1405F3C90_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001405F3C50(void*);   // 0x00000001405F3C50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F3C90
int GFXUTIL_GetCofLayerOverrideTransLvl(Object_1405F3C90* pArg1, unsigned char nArg2)
{
    pArg1 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x489), 0);
    if (!pArg1)
    {
        return 0;
    }
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x48E), 0);
    if (nArg2 >= 16)
    {
        return 0;
    }
    int nLocal1 = 0;
    Object_1405F3C90_1* pLocal2 = (Object_1405F3C90_1*)sub_00000001405F3C50(pArg1);
    pArg1 = (Object_1405F3C90*)(&pArg1->n1C);
    int nLocal3 = 0;
    for (; nLocal3 < pLocal2->n00; ++nLocal3)
    {
        if (pArg1->n00 == nArg2)
        {
            nLocal1 = pArg1->n03;
            break;
        }
        pArg1 = (Object_1405F3C90*)(&pArg1->n09);
    }
    return nLocal1;
}
