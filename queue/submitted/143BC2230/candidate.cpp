// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143BBC660;
struct Object_143BBC660
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    float f3C;                              // 0x3C
    float f40;                              // 0x40
    float f44;                              // 0x44
    float f48;                              // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    long long n70;                          // 0x70
    long long n78;                          // 0x78
    long long n80;                          // 0x80
    long long n88;                          // 0x88
    int n90;                                // 0x90
    char _unk0x94[0x4];
    long long n98;                          // 0x98
    long long nA0;                          // 0xA0
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    char _unk0xC0[0x8];
    int nC8;                                // 0xC8
    char _unk0xCC[0xC];
    int nD8;                                // 0xD8
    char _unk0xDC[0x4];
    long long nE0;                          // 0xE0
    long long nE8;                          // 0xE8
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
    int n100;                               // 0x100
    int n104;                               // 0x104
    int n108;                               // 0x108
    int n10C;                               // 0x10C
};

extern unsigned char g_0000000149C75BA0[];   // 0x0000000149C75BA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143BBC660(Object_143BBC660*);   // 0x0000000143BBC660
int sub_0000000143BBC690(int, float);   // 0x0000000143BBC690
int sub_0000000143BBC790(int, float);   // 0x0000000143BBC790
int sub_0000000143BBC7C0(int, float);   // 0x0000000143BBC7C0
void sub_0000000143BBD7D0(void*, void*, int, float, float, int, int);   // 0x0000000143BBD7D0
void sub_0000000143BC15D0(void*);   // 0x0000000143BC15D0
void sub_0000000143BC1A70(void*);   // 0x0000000143BC1A70
int sub_0000000143BC1F40(void*);   // 0x0000000143BC1F40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143BC2230
int sub_0000000143BC2230(Object_143BBC660* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10, int nArg11, long long nArg12, unsigned long long nArg13)
{
    unsigned long long nLocal1 = (unsigned long long)(unsigned int)sub_0000000143BC1F40(pArg1);
    int nLocal2 = nArg3 != 0 ? nArg3 : pArg1->n4C * pArg1->n08 * g_0000000149C75BA0[nArg8];
    int nLocal3 = nArg5 != 0 ? nArg5 : pArg1->n4C * pArg1->n20 * g_0000000149C75BA0[nArg8];
    (void)(pArg1->n4C >= 0 || (_wassert((wchar_t const*)L"info->channels >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x906), 0));
    (void)(pArg1->n4C <= 64 || (_wassert((wchar_t const*)L"info->channels <= 64", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x907), 0));
    if (pArg1->n4C < 0 || pArg1->n4C > 64)
        return 0;
    (void)((unsigned long long)(long long)pArg1->n5C < 6 || (_wassert((wchar_t const*)L"info->horizontal_filter < (sizeof((stbir__filter_info_table))/sizeof((stbir__filter_info_table)[0]))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x90C), 0));
    (void)((unsigned long long)(long long)pArg1->n60 < 6 || (_wassert((wchar_t const*)L"info->vertical_filter < (sizeof((stbir__filter_info_table))/sizeof((stbir__filter_info_table)[0]))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x90D), 0));
    if ((unsigned long long)(long long)pArg1->n5C >= 6)
        return 0;
    if ((unsigned long long)(long long)pArg1->n60 >= 6)
        return 0;
    if (nArg6 < 0)
        nArg7 |= 3;
    (void)(nArg7 & 2 && nArg7 & 1 || nArg6 >= 0 && nArg6 < pArg1->n4C || (_wassert((wchar_t const*)L"alpha_channel >= 0 && alpha_channel < info->channels", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x918), 0));
    if (nArg6 >= pArg1->n4C)
        return 0;
    (void)(nArg12 != 0 || (_wassert((wchar_t const*)L"tempmem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x91D), 0));
    if (nArg12 == 0)
        return 0;
    (void)(nArg13 >= nLocal1 || (_wassert((wchar_t const*)L"tempmem_size_in_bytes >= memory_required", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x922), 0));
    if (nArg13 < nLocal1)
        return 0;
    memset((void*)nArg12, 0, nArg13);
    pArg1->p00 = pArg2;
    pArg1->n10 = nLocal2;
    pArg1->p18 = pArg4;
    pArg1->n28 = nLocal3;
    pArg1->n50 = nArg6;
    pArg1->n54 = nArg7;
    pArg1->n58 = nArg8;
    pArg1->n64 = nArg9;
    pArg1->n68 = nArg10;
    pArg1->n6C = nArg11;
    pArg1->nA8 = sub_0000000143BBC7C0(pArg1->n5C, pArg1->f44);
    pArg1->nAC = sub_0000000143BBC7C0(pArg1->n60, pArg1->f48);
    pArg1->nB0 = sub_0000000143BBC690(pArg1->n5C, pArg1->f44);
    pArg1->nB4 = sub_0000000143BBC690(pArg1->n60, pArg1->f48);
    pArg1->nB8 = sub_0000000143BBC790(pArg1->n5C, pArg1->f44);
    pArg1->nBC = sub_0000000143BBC790(pArg1->n60, pArg1->f48);
    pArg1->nC8 = (int)((long long)(pArg1->n20 * pArg1->n4C) << 2);
    pArg1->n90 = pArg1->nB8 * 2 + pArg1->n08;
    pArg1->n70 = nArg12;
    pArg1->n78 = (long long)pArg1->nF0 + pArg1->n70;
    pArg1->n80 = (long long)pArg1->nF4 + pArg1->n78;
    pArg1->n88 = (long long)pArg1->nF8 + pArg1->n80;
    pArg1->n98 = (long long)pArg1->nFC + pArg1->n88;
    if (sub_0000000143BBC660(pArg1))
    {
        pArg1->nA0 = 0;
        pArg1->nE0 = (long long)pArg1->n100 + pArg1->n98;
        pArg1->nE8 = (long long)pArg1->n108 + pArg1->nE0;
        (void)((long long)pArg1->n10C + pArg1->nE8 == nArg12 + nArg13 || (_wassert((wchar_t const*)L"(size_t)(unsigned char*)(((unsigned char*)info->encode_buffer) + info->encode_buffer_size) == (size_t)tempmem + tempmem_size_in_bytes", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x94E), 0));
    }
    else
    {
        pArg1->nA0 = (long long)pArg1->n100 + pArg1->n98;
        pArg1->nE0 = (long long)pArg1->n104 + pArg1->nA0;
        pArg1->nE8 = 0;
        (void)((long long)pArg1->n108 + pArg1->nE0 == nArg12 + nArg13 || (_wassert((wchar_t const*)L"(size_t)(unsigned char*)(((unsigned char*)info->ring_buffer) + info->ring_buffer_size) == (size_t)tempmem + tempmem_size_in_bytes", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x956), 0));
    }
    pArg1->nD8 = -1;
    sub_0000000143BBD7D0((void*)pArg1->n70, (void*)pArg1->n78, pArg1->n5C, pArg1->f44, pArg1->f3C, pArg1->n08, pArg1->n20);
    sub_0000000143BBD7D0((void*)pArg1->n80, (void*)pArg1->n88, pArg1->n60, pArg1->f48, pArg1->f40, pArg1->n0C, pArg1->n24);
    if (sub_0000000143BBC660(pArg1))
        sub_0000000143BC15D0(pArg1);
    else
        sub_0000000143BC1A70(pArg1);
    return 1;
}
