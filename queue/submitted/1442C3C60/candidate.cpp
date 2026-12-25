// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442C3C60;
struct Object_1442C3C60_1;
struct Object_1442C3C60_2;
struct Object_1442C3C60
{
    long long _unk0x00[16];
};
struct Object_1442C3C60_1
{
    void* p00;                          // 0x00
};
struct Object_1442C3C60_2
{
    char _unk0x00[0x258];
    int n258;                           // 0x258
};

extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443B81E0(void*, void*, int, int);   // 0x00000001443B81E0
void sub_00000001443B83A0(void*, void*, int, int);   // 0x00000001443B83A0
void sub_00000001443B8440(int, void*, void*, int, int);   // 0x00000001443B8440
void sub_00000001443B84A0(int, void*, void*, int, int);   // 0x00000001443B84A0
void sub_00000001443B8500(int, void*, void*, int, int);   // 0x00000001443B8500

// 0x00000001442C3C60
void sub_00000001442C3C60(Object_1442C3C60_2* pArg1, int nArg2, int nArg3, unsigned char nArg4, void* pArg5, int nArg6, int nArg7)
{
    Object_1442C3C60_1* pLocal1 = (Object_1442C3C60_1*)(&((Object_1442C3C60*)pArg1)[nArg2]);
    void* pLocal2 = pLocal1->p00;
    nArg7 > 0 || (_wassert(L"eob > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\decoder\\vp9_decodeframe.c", 256), 0);
    if (pArg1->n258)
    {
        sub_00000001443B81E0(pLocal2, pArg5, nArg6, nArg7);
    }
    else
    {
        switch (nArg4)
        {
        case 0:
            sub_00000001443B8440(nArg3, pLocal2, pArg5, nArg6, nArg7);
            break;
        case 1:
            sub_00000001443B84A0(nArg3, pLocal2, pArg5, nArg6, nArg7);
            break;
        case 2:
            sub_00000001443B8500(nArg3, pLocal2, pArg5, nArg6, nArg7);
            break;
        case 3:
            sub_00000001443B83A0(pLocal2, pArg5, nArg6, nArg7);
            break;
        default:
            false || (_wassert(L"0 && \"Invalid transform size\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\decoder\\vp9_decodeframe.c", 304), 0);
            return;
        }
    }
    if (nArg7 == 1)
    {
        ((unsigned short*)pLocal2)[0] = 0;
        return;
    }
    if (!nArg3 && nArg4 <= 2 && nArg7 <= 10)
    {
        memset(pLocal2, 0, (long long)(4 << nArg4 << 2) << 1);
        return;
    }
    if (nArg4 == 3 && nArg7 <= 34)
    {
        memset(pLocal2, 0, 512);
        return;
    }
    memset(pLocal2, 0, (long long)(16 << (nArg4 << 1)) << 1);
}
