// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F3F90;
struct Object_1405F3F90_1;
struct Object_1405F3F90_2;
struct Object_1405F3F90
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};
struct Object_1405F3F90_1
{
    char _unk0x00[0x9];
};
struct Object_1405F3F90_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};

void* sub_00000001405F3C50(void*);   // 0x00000001405F3C50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F3F90
void* GFXUTIL_GetLayerOrder(Object_1405F3F90* pArg1, int nArg2, int nArg3)
{
    pArg1 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x4EA), 0);
    if (!pArg1)
    {
        return 0;
    }
    Object_1405F3F90_2* pLocal2 = (Object_1405F3F90_2*)sub_00000001405F3C50(pArg1);
    pArg1 = (Object_1405F3F90*)(&pArg1->n1C);
    pArg1 = (Object_1405F3F90*)(&((Object_1405F3F90_1*)pArg1)[pLocal2->n00]);
    pArg1 = (Object_1405F3F90*)(&((char*)pArg1)[pLocal2->n01]);
    int nLocal3 = nArg2 * pLocal2->n01 * pLocal2->n00 + nArg3 * pLocal2->n00;
    void* pLocal1 = &((char*)pArg1)[nLocal3];
    return pLocal1;
}
