// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F3B40;
struct Object_143EACD00;
struct UNIT;
struct Object_1405F45D0;
struct Object_1405F45D0_1;
struct Object_1405F45D0_2;
struct Object_1405F45D0
{
    unsigned char n00;                  // 0x00
};
struct Object_1405F45D0_1
{
    void* _unk0x00[10];
    void* p50;                          // 0x50
    void* _unk0x58[1];
};
struct Object_1405F45D0_2
{
    int n00;                            // 0x00
};

int sub_00000001403F3070();   // 0x00000001403F3070
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143E928B0(Object_143EACD00*, int, int);   // 0x0000000143E928B0
int sub_0000000143EACEF0(void*);   // 0x0000000143EACEF0

// 0x00000001405F45D0
int sub_00000001405F45D0(void* pArg1, Object_1405F45D0* pArg2, void* pArg3, Object_1405F45D0_2* pArg4, int nArg5, int nArg6)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < pArg2->n00; ++nLocal2)
    {
        unsigned char nLocal3 = ((unsigned char*)pArg3)[nLocal2];
        nLocal3 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x5BC), 0);
        Object_1405F45D0_1 tLocal4 = {};
        int nLocal5;
        if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal4), pArg1, 0, nArg5, nArg6, &nLocal5, nLocal3, -1))
        {
            continue;
        }
        if (!sub_0000000143E928B0((Object_143EACD00*)(&tLocal4), !sub_0000000140FFCA80(), 1))
        {
            continue;
        }
        if (!tLocal4.p50)
        {
            continue;
        }
        int nLocal6 = sub_0000000143EACEF0(tLocal4.p50);
        int nLocal7 = nLocal6 + UNITS_GetClientCoordY((UNIT const*)pArg1);
        int nLocal8 = nLocal7 - sub_00000001403F3070();
        if (nLocal8 > pArg4->n00)
        {
            pArg4->n00 = nLocal8;
        }
        ++nLocal1;
    }
    return nLocal1;
}
