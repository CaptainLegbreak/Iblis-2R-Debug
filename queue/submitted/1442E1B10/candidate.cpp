// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442E1B10;
struct Object_1442E1B10_1;
struct Object_1442E1B10
{
    long long _unk0x00[18];
};
struct Object_1442E1B10_1
{
    char _unk0x00[0x240];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x8F];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x8F];
    void* p360;                         // 0x360
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001442BA720(void*);   // 0x00000001442BA720
int sub_00000001443A7730(void*);   // 0x00000001443A7730

// 0x00000001442E1B10
void sub_00000001442E1B10(Object_1442E1B10_1* pArg1)
{
    pArg1 || (_wassert(L"denoiser", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp8\\encoder\\denoising.c", 461), 0);
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        sub_00000001443A7730(&((Object_1442E1B10*)pArg1)[nLocal1]);
    }
    sub_00000001443A7730(&pArg1->n240);
    sub_00000001443A7730(&pArg1->n2D0);
    sub_00000001442BA720(pArg1->p360);
}
