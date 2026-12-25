// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BBC630;
struct Object_143BBC660;
struct Object_143BBE680;
struct Object_143BC0F60;
struct Object_143BC1820;
struct Object_143BC1A70;
struct Object_143BC1A70_1;
struct Object_143BC1A70
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x14];
    int n24;                            // 0x24
    char _unk0x28[0x18];
    float f40;                          // 0x40
    char _unk0x44[0x4];
    float f48;                          // 0x48
    char _unk0x4C[0x14];
    int n60;                            // 0x60
    char _unk0x64[0x58];
    int nBC;                            // 0xBC
    char _unk0xC0[0xC];
    int nCC;                            // 0xCC
    char _unk0xD0[0x4];
    int nD4;                            // 0xD4
    int nD8;                            // 0xD8
};
struct Object_143BC1A70_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_0000000149C75FB0[];   // 0x0000000149C75FB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143BBC660(Object_143BBC660*);   // 0x0000000143BBC660
void sub_0000000143BBCC40(int, float, float, float, int*, int*, float*);   // 0x0000000143BBCC40
void* sub_0000000143BBE680(Object_143BBE680*, int);   // 0x0000000143BBE680
void sub_0000000143BBFAC0(Object_143BBC630*, int);   // 0x0000000143BBFAC0
void sub_0000000143BC0F60(Object_143BC0F60*, int);   // 0x0000000143BC0F60
void sub_0000000143BC1820(Object_143BC1820*, int);   // 0x0000000143BC1820

// 0x0000000143BC1A70
void sub_0000000143BC1A70(Object_143BC1A70* pArg1)
{
    float fLocal1 = pArg1->f48;
    int nLocal2 = pArg1->n24;
    float fLocal3 = ((float (*)(float))((Object_143BC1A70_1*)g_0000000149C75FB0)[pArg1->n60].p08)(fLocal1) / fLocal1;
    int nLocal4 = pArg1->nBC;
    int nLocal5 = pArg1->n0C + nLocal4;
    !sub_0000000143BBC660((Object_143BBC660*)pArg1) || (_wassert(L"!stbir__use_height_upsampling(stbir_info)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x878), 0);
    int nLocal6 = -nLocal4;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        float fLocal9;
        int nLocal7;
        int nLocal8;
        sub_0000000143BBCC40(nLocal6, fLocal3, fLocal1, pArg1->f40, &nLocal7, &nLocal8, &fLocal9);
        nLocal8 - nLocal7 + 1 <= pArg1->nCC || (_wassert(L"out_last_scanline - out_first_scanline + 1 <= stbir_info->ring_buffer_num_entries", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x881), 0);
        if (nLocal8 < 0 || nLocal7 >= nLocal2)
        {
            continue;
        }
        sub_0000000143BC1820((Object_143BC1820*)pArg1, nLocal7);
        sub_0000000143BBFAC0((Object_143BBC630*)pArg1, nLocal6);
        if (pArg1->nD8 < 0)
        {
            sub_0000000143BBE680((Object_143BBE680*)pArg1, nLocal7);
        }
        while (nLocal8 > pArg1->nD4)
        {
            sub_0000000143BBE680((Object_143BBE680*)pArg1, pArg1->nD4 + 1);
        }
        sub_0000000143BC0F60((Object_143BC0F60*)pArg1, nLocal6);
    }
    sub_0000000143BC1820((Object_143BC1820*)pArg1, pArg1->n24);
}
