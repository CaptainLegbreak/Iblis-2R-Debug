// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442C3A50;
struct Object_1442C3A50_1;
struct Object_1442C3A50_2;
struct Object_1442C3A50
{
    long long _unk0x00[16];
};
struct Object_1442C3A50_1
{
    void* p00;                          // 0x00
};
struct Object_1442C3A50_2
{
    char _unk0x00[0x258];
    int n258;                           // 0x258
};

extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443B81E0(void*, void*, int, int);   // 0x00000001443B81E0
void sub_00000001443B8240(void*, void*, int, int);   // 0x00000001443B8240
void sub_00000001443B82A0(void*, void*, int, int);   // 0x00000001443B82A0
void sub_00000001443B8320(void*, void*, int, int);   // 0x00000001443B8320
void sub_00000001443B83A0(void*, void*, int, int);   // 0x00000001443B83A0

// 0x00000001442C3A50
void sub_00000001442C3A50(Object_1442C3A50_2* pArg1, int nArg2, unsigned char nArg3, void* pArg4, int nArg5, int nArg6)
{
    Object_1442C3A50_1* pLocal1 = (Object_1442C3A50_1*)(&((Object_1442C3A50*)pArg1)[nArg2]);
    void* pLocal2 = pLocal1->p00;
    nArg6 > 0 || (_wassert(L"eob > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\decoder\\vp9_decodeframe.c", 189), 0);
    if (pArg1->n258)
    {
        sub_00000001443B81E0(pLocal2, pArg4, nArg5, nArg6);
    }
    else
    {
        switch (nArg3)
        {
        case 0:
            sub_00000001443B8240(pLocal2, pArg4, nArg5, nArg6);
            break;
        case 1:
            sub_00000001443B82A0(pLocal2, pArg4, nArg5, nArg6);
            break;
        case 2:
            sub_00000001443B8320(pLocal2, pArg4, nArg5, nArg6);
            break;
        case 3:
            sub_00000001443B83A0(pLocal2, pArg4, nArg5, nArg6);
            break;
        default:
            false || (_wassert(L"0 && \"Invalid transform size\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\decoder\\vp9_decodeframe.c", 233), 0);
            return;
        }
    }
    if (nArg6 == 1)
    {
        ((unsigned short*)pLocal2)[0] = 0;
        return;
    }
    if (nArg3 <= 2 && nArg6 <= 10)
    {
        memset(pLocal2, 0, (long long)(4 << nArg3 << 2) << 1);
        return;
    }
    if (nArg3 == 3 && nArg6 <= 34)
    {
        memset(pLocal2, 0, 512);
        return;
    }
    memset(pLocal2, 0, (long long)(16 << (nArg3 << 1)) << 1);
}
