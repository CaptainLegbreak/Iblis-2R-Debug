// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429BF470;
struct Object_1429D0830;
struct Object_1429D0830_1;
struct Object_1429D0830_2;
struct Object_1429D0830
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* _unk0x20[3];
};
struct Object_1429D0830_1
{
    long long _unk0x00[2];
};
struct Object_1429D0830_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x7C];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    void* pA0;                          // 0xA0
    int nA8;                            // 0xA8
};

void* sub_00000001429BF470(Object_1429BF470*);   // 0x00000001429BF470
void sub_00000001429F1D30(void*, void*);   // 0x00000001429F1D30
// iblis: differs the object is seen here through a placeholder type of this unit
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D0830
void sub_00000001429D0830(Object_1429D0830_2* pArg1)
{
    Object_1429D0830 tLocal1;
    sub_00000001429BF470((Object_1429BF470*)(&tLocal1));
    *(Object_1429D0830_1*)(&tLocal1) = *(Object_1429D0830_1*)(&pArg1->n90);
    tLocal1.p10 = pArg1->pA0;
    tLocal1.n18 = pArg1->nA8;
    tLocal1.n1C = pArg1->n10;
    tLocal1.f08 >= tLocal1.f00 && tLocal1.f0C >= tLocal1.f04 || (_wassert(L"draw_cmd.ClipRect.x <= draw_cmd.ClipRect.z && draw_cmd.ClipRect.y <= draw_cmd.ClipRect.w", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 433), 0);
    void* pLocal2 = pArg1;
    sub_00000001429F1D30(pLocal2, &tLocal1);
}
