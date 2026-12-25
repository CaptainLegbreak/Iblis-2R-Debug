// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BBC660;
struct Object_143BBC8C0;
struct Object_143BBC900;
struct Object_143BBC8C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x1C];
    float f44;                              // 0x44
    float f48;                              // 0x48
    int n4C;                                // 0x4C
    char _unk0x50[0xC];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    char _unk0x64[0x5C];
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    char _unk0xC8[0x4];
    int nCC;                                // 0xCC
    char _unk0xD0[0x20];
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
    int n100;                               // 0x100
    int n104;                               // 0x104
    int n108;                               // 0x108
    int n10C;                               // 0x10C
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143BBC660(Object_143BBC660*);   // 0x0000000143BBC660
int sub_0000000143BBC690(int, float);   // 0x0000000143BBC690
int sub_0000000143BBC790(int, float);   // 0x0000000143BBC790
int sub_0000000143BBC870(float, int, int, int);   // 0x0000000143BBC870
int sub_0000000143BBC8C0(Object_143BBC8C0*);   // 0x0000000143BBC8C0
int sub_0000000143BBC900(Object_143BBC900*);   // 0x0000000143BBC900

// 0x0000000143BC1F40
int sub_0000000143BC1F40(Object_143BBC8C0* pArg1)
{
    int nLocal1 = sub_0000000143BBC790(pArg1->n5C, pArg1->f44);
    int nLocal2 = sub_0000000143BBC690(pArg1->n60, pArg1->f48);
    pArg1->nC0 = sub_0000000143BBC870(pArg1->f44, pArg1->n5C, pArg1->n08, pArg1->n20);
    pArg1->nC4 = sub_0000000143BBC870(pArg1->f48, pArg1->n60, pArg1->n0C, pArg1->n24);
    pArg1->nCC = nLocal2 + 1;
    pArg1->nF0 = (int)((long long)pArg1->nC0 << 3);
    pArg1->nF4 = (int)((long long)sub_0000000143BBC8C0(pArg1) << 2);
    pArg1->nF8 = (int)((long long)pArg1->nC4 << 3);
    pArg1->nFC = (int)((long long)sub_0000000143BBC900((Object_143BBC900*)pArg1) << 2);
    pArg1->n100 = (int)((long long)((pArg1->n08 + nLocal1 * 2) * pArg1->n4C) << 2);
    pArg1->n104 = (int)((long long)(pArg1->n20 * pArg1->n4C) << 2);
    pArg1->n108 = (int)((long long)(pArg1->n20 * pArg1->n4C * pArg1->nCC) << 2);
    pArg1->n10C = (int)((long long)(pArg1->n20 * pArg1->n4C) << 2);
    (void)(pArg1->n5C != 0 || (_wassert((wchar_t const*)L"info->horizontal_filter != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x8D7), 0));
    (void)((unsigned long long)(long long)pArg1->n5C < 6 || (_wassert((wchar_t const*)L"info->horizontal_filter < (sizeof((stbir__filter_info_table))/sizeof((stbir__filter_info_table)[0]))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x8D8), 0));
    (void)(pArg1->n60 != 0 || (_wassert((wchar_t const*)L"info->vertical_filter != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x8D9), 0));
    (void)((unsigned long long)(long long)pArg1->n60 < 6 || (_wassert((wchar_t const*)L"info->vertical_filter < (sizeof((stbir__filter_info_table))/sizeof((stbir__filter_info_table)[0]))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x8DA), 0));
    if (sub_0000000143BBC660((Object_143BBC660*)pArg1))
        pArg1->n104 = 0;
    else
        pArg1->n10C = 0;
    return pArg1->nF0 + pArg1->nF4 + pArg1->nF8 + pArg1->nFC + pArg1->n100 + pArg1->n104 + pArg1->n108 + pArg1->n10C;
}
