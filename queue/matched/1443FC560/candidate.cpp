// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443FB730_1;
struct Object_1443FB730_3;
struct Object_1443FC560;
struct Object_1443FC560_1;
struct Object_1443FC560_2;
struct Object_1443FC560_3;
struct Object_1443FC560
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
};
struct Object_1443FC560_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1443FC560_2
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    char _unk0x1B0[0xA8];
    int n258;                           // 0x258
};
struct Object_1443FC560_3
{
    char _unk0x00[0xB2208];
    int nB2208;                         // 0xB2208
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443FB730(Object_1443FB730_1*, Object_1443FB730_3*, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001443FB730
void sub_00000001443FB880(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001443FB880

// 0x00000001443FC560
void sub_00000001443FC560(Object_1443FC560_3* pArg1, Object_1443FC560* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, unsigned char nArg7, void* pArg8)
{
    Object_1443FC560_2* pLocal1 = (Object_1443FC560_2*)(&pArg2->n6150);
    void* pLocal3;
    void* pLocal2 = pArg6 ? pArg6 : &pLocal3;
    nArg7 == ((Object_1443FC560_1*)((long long*)pLocal1->p1A8)[0])->n00 || (_wassert(L"bs == xd->mi[0]->sb_type", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rdopt.c", 917), 0);
    if (pArg1->nB2208 == 1 || pLocal1->n258)
    {
        sub_00000001443FB730((Object_1443FB730_1*)pArg1, (Object_1443FB730_3*)pArg2, pArg3, pArg4, pArg5, pLocal2, pArg8, nArg7);
        return;
    }
    sub_00000001443FB880(pArg1, pArg2, pArg3, pArg4, pArg5, pLocal2, pArg8, nArg7);
}
