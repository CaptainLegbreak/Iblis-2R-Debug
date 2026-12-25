// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BBC660;
struct Object_143BC04F0;
struct Object_143BC15D0;
struct Object_143BC15D0_1;
struct Object_143BC15D0
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    char _unk0x28[0x18];
    float f40;                          // 0x40
    char _unk0x44[0x4];
    float f48;                          // 0x48
    char _unk0x4C[0x14];
    int n60;                            // 0x60
    char _unk0x64[0x68];
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    int nD4;                            // 0xD4
    int nD8;                            // 0xD8
};
struct Object_143BC15D0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_0000000149C75FB0[];   // 0x0000000149C75FB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143BBC660(Object_143BBC660*);   // 0x0000000143BBC660
void sub_0000000143BBCB50(int, float, float, float, int*, int*, float*);   // 0x0000000143BBCB50
void sub_0000000143BBFA50(void*, int);   // 0x0000000143BBFA50
void sub_0000000143BC04F0(Object_143BC04F0*, int);   // 0x0000000143BC04F0

// 0x0000000143BC15D0
void sub_0000000143BC15D0(Object_143BC15D0* pArg1)
{
    float fLocal1 = pArg1->f48;
    float fLocal2 = ((float (*)(float))((Object_143BC15D0_1*)g_0000000149C75FB0)[pArg1->n60].p08)(1.0f / fLocal1) * fLocal1;
    sub_0000000143BBC660((Object_143BBC660*)pArg1) || (_wassert(L"stbir__use_height_upsampling(stbir_info)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x813), 0);
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n24; ++nLocal3)
    {
        float fLocal4 = 0.0f;
        int nLocal5 = 0;
        int nLocal6 = 0;
        sub_0000000143BBCB50(nLocal3, fLocal2, fLocal1, pArg1->f40, &nLocal5, &nLocal6, &fLocal4);
        nLocal6 - nLocal5 + 1 <= pArg1->nCC || (_wassert(L"in_last_scanline - in_first_scanline + 1 <= stbir_info->ring_buffer_num_entries", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x81C), 0);
        if (pArg1->nD8 >= 0)
        {
            while (nLocal5 > pArg1->nD0)
            {
                if (pArg1->nD0 == pArg1->nD4)
                {
                    pArg1->nD8 = -1;
                    pArg1->nD0 = 0;
                    pArg1->nD4 = 0;
                    break;
                }
                else
                {
                    ++pArg1->nD0;
                    pArg1->nD8 = (pArg1->nD8 + 1) % pArg1->nCC;
                }
            }
        }
        if (pArg1->nD8 < 0)
        {
            sub_0000000143BBFA50(pArg1, nLocal5);
        }
        while (nLocal6 > pArg1->nD4)
        {
            sub_0000000143BBFA50(pArg1, pArg1->nD4 + 1);
        }
        sub_0000000143BC04F0((Object_143BC04F0*)pArg1, nLocal3);
    }
}
