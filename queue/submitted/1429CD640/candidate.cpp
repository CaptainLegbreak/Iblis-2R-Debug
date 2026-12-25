// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429CD640;
struct Object_1429CD640_1;
struct Object_1429CD640_2;
struct Object_1429CD640_3;
struct Object_1429CD640_4;
struct Object_1429CD640_4;
struct Object_1429CD640_6;
struct Object_1429CD640_7;
struct Object_1429CD640
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    float f10;                          // 0x10
};
struct Object_1429CD640_1
{
    char _unk0x00[0x38];
    Object_1429CD640* p38;              // 0x38
    char _unk0x40[0x50];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    void* pA0;                          // 0xA0
};
struct Object_1429CD640_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1429CD640_3
{
    char _unk0x00[0x48];
    Object_1429CD640_2* p48;            // 0x48
};
struct Object_1429CD640_4
{
    Object_1429CD640_4() = default; Object_1429CD640_4(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1429CD640_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1429CD640_7
{
    void* p00;                          // 0x00
};

void sub_00000001429D4570(void*, void*, float, void*, int, void*, void*, void*, float, unsigned char);   // 0x00000001429D4570
float sub_00000001429D6540(float, float);   // 0x00000001429D6540
float sub_00000001429D6590(float, float);   // 0x00000001429D6590
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429CD640
void sub_00000001429CD640(Object_1429CD640_1* pArg1, Object_1429CD640_3* pArg2, float fArg3, Object_1429CD640_7* pArg4, int nArg5, void* pArg6, void* pArg7, float fArg8, Object_1429CD640_6* pArg9)
{
    if (!(nArg5 & 0xFF000000))
    {
        return;
    }
    if (!pArg7)
    {
        pArg7 = (char*)pArg6 + strlen((const char*)pArg6);
    }
    if (pArg6 == pArg7)
    {
        return;
    }
    if (!pArg2)
    {
        pArg2 = (Object_1429CD640_3*)pArg1->p38->p08;
    }
    if (fArg3 == 0.0f)
    {
        fArg3 = pArg1->p38->f10;
    }
    pArg2->p48->p08 == pArg1->pA0 || (_wassert(L"font->ContainerAtlas->TexID == _CmdHeader.TextureId", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x4EC), 0);
    Object_1429CD640_4 tLocal1;
    tLocal1 = *(Object_1429CD640_4*)(&pArg1->n90);
    if (pArg9)
    {
        tLocal1.f00 = sub_00000001429D6590(tLocal1.f00, pArg9->f00);
        tLocal1.f04 = sub_00000001429D6590(tLocal1.f04, pArg9->f04);
        tLocal1.f08 = sub_00000001429D6540(tLocal1.f08, pArg9->f08);
        tLocal1.f0C = sub_00000001429D6540(tLocal1.f0C, pArg9->f0C);
    }
    sub_00000001429D4570(pArg2, pArg1, fArg3, pArg4->p00, nArg5, &tLocal1, pArg6, pArg7, fArg8, pArg9 ? true : false);
}
