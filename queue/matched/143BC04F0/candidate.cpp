// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BBC660;
struct Object_143BC04F0;
struct Object_143BC04F0_1;
struct Object_143BC04F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x20];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x4];
    int n58;                            // 0x58
    char _unk0x5C[0x10];
    int n6C;                            // 0x6C
    char _unk0x70[0x10];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    char _unk0x90[0x1C];
    int nAC;                            // 0xAC
    char _unk0xB0[0x18];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    char _unk0xD4[0x4];
    int nD8;                            // 0xD8
    char _unk0xDC[0x4];
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
};
struct Object_143BC04F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143BBC660(Object_143BBC660*);   // 0x0000000143BBC660
void* sub_0000000143BBFB50(int, void*, int, int, int, int);   // 0x0000000143BBFB50
void sub_0000000143BBFBB0(void*, int, void*, void*, int, int, int);   // 0x0000000143BBFBB0

// 0x0000000143BC04F0
void sub_0000000143BC04F0(Object_143BC04F0* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n20;
    void* pLocal2 = pArg1->p80;
    void* pLocal3 = pArg1->p88;
    int nLocal4 = pArg1->n4C;
    int nLocal5 = pArg1->n50;
    int nLocal6 = pArg1->n58;
    int nLocal7 = pArg1->n6C;
    int nLocal8 = pArg1->nCC;
    void* pLocal9 = pArg1->p18;
    void* pLocal10 = pArg1->pE8;
    int nLocal11 = nLocal7 + nLocal6 * 2;
    int nLocal12 = pArg1->nAC;
    int nLocal13 = nArg2;
    void* pLocal14 = pArg1->pE0;
    int nLocal15 = pArg1->nD8;
    int nLocal16 = pArg1->nD0;
    int nLocal17 = (int)((unsigned long long)(long long)pArg1->nC8 / 4);
    int nLocal18 = nLocal12 * nLocal13;
    int nLocal19 = ((Object_143BC04F0_1*)pLocal2)[nLocal13].n00;
    int nLocal20 = ((Object_143BC04F0_1*)pLocal2)[nLocal13].n04;
    int nLocal21 = nArg2 * pArg1->n28;
    sub_0000000143BBC660((Object_143BBC660*)pArg1) || (_wassert(L"stbir__use_height_upsampling(stbir_info)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x767), 0);
    memset(pLocal10, 0, ((long long)nLocal1 << 2) * (long long)nLocal4);
    int nLocal22 = 0;
    switch (nLocal4)
    {
        int nLocal23;
        int nLocal28;
    case 1:
    {
        nLocal23 = nLocal19;
        for (; nLocal23 <= nLocal20; ++nLocal23)
        {
            int nLocal24 = nLocal22;
            ++nLocal22;
            int nLocal25 = nLocal24;
            void* pLocal26 = sub_0000000143BBFB50(nLocal23, pLocal14, nLocal15, nLocal16, nLocal8, nLocal17);
            float fLocal27 = ((float*)pLocal3)[nLocal18 + nLocal25];
            nLocal28 = 0;
            for (; nLocal28 < nLocal1; ++nLocal28)
            {
                int nLocal29 = nLocal28;
                ((float*)pLocal10)[nLocal29 + 0] += ((float*)pLocal26)[nLocal29 + 0] * fLocal27;
            }
        }
        break;
    }
    case 2:
    {
        nLocal23 = nLocal19;
        for (; nLocal23 <= nLocal20; ++nLocal23)
        {
            int nLocal30 = nLocal22;
            ++nLocal22;
            int nLocal31 = nLocal30;
            void* pLocal32 = sub_0000000143BBFB50(nLocal23, pLocal14, nLocal15, nLocal16, nLocal8, nLocal17);
            float fLocal33 = ((float*)pLocal3)[nLocal18 + nLocal31];
            nLocal28 = 0;
            for (; nLocal28 < nLocal1; ++nLocal28)
            {
                int nLocal34 = nLocal28 << 1;
                ((float*)pLocal10)[nLocal34 + 0] += ((float*)pLocal32)[nLocal34 + 0] * fLocal33;
                ((float*)pLocal10)[nLocal34 + 1] += ((float*)pLocal32)[nLocal34 + 1] * fLocal33;
            }
        }
        break;
    }
    case 3:
    {
        nLocal23 = nLocal19;
        for (; nLocal23 <= nLocal20; ++nLocal23)
        {
            int nLocal35 = nLocal22;
            ++nLocal22;
            int nLocal36 = nLocal35;
            void* pLocal37 = sub_0000000143BBFB50(nLocal23, pLocal14, nLocal15, nLocal16, nLocal8, nLocal17);
            float fLocal38 = ((float*)pLocal3)[nLocal18 + nLocal36];
            nLocal28 = 0;
            for (; nLocal28 < nLocal1; ++nLocal28)
            {
                int nLocal39 = nLocal28 * 3;
                ((float*)pLocal10)[nLocal39 + 0] += ((float*)pLocal37)[nLocal39 + 0] * fLocal38;
                ((float*)pLocal10)[nLocal39 + 1] += ((float*)pLocal37)[nLocal39 + 1] * fLocal38;
                ((float*)pLocal10)[nLocal39 + 2] += ((float*)pLocal37)[nLocal39 + 2] * fLocal38;
            }
        }
        break;
    }
    case 4:
    {
        nLocal23 = nLocal19;
        for (; nLocal23 <= nLocal20; ++nLocal23)
        {
            int nLocal40 = nLocal22;
            ++nLocal22;
            int nLocal41 = nLocal40;
            void* pLocal42 = sub_0000000143BBFB50(nLocal23, pLocal14, nLocal15, nLocal16, nLocal8, nLocal17);
            float fLocal43 = ((float*)pLocal3)[nLocal18 + nLocal41];
            nLocal28 = 0;
            for (; nLocal28 < nLocal1; ++nLocal28)
            {
                int nLocal44 = nLocal28 << 2;
                ((float*)pLocal10)[nLocal44 + 0] += ((float*)pLocal42)[nLocal44 + 0] * fLocal43;
                ((float*)pLocal10)[nLocal44 + 1] += ((float*)pLocal42)[nLocal44 + 1] * fLocal43;
                ((float*)pLocal10)[nLocal44 + 2] += ((float*)pLocal42)[nLocal44 + 2] * fLocal43;
                ((float*)pLocal10)[nLocal44 + 3] += ((float*)pLocal42)[nLocal44 + 3] * fLocal43;
            }
        }
        break;
    }
    default:
    {
        nLocal23 = nLocal19;
        for (; nLocal23 <= nLocal20; ++nLocal23)
        {
            int nLocal45 = nLocal22;
            ++nLocal22;
            int nLocal46 = nLocal45;
            void* pLocal47 = sub_0000000143BBFB50(nLocal23, pLocal14, nLocal15, nLocal16, nLocal8, nLocal17);
            float fLocal48 = ((float*)pLocal3)[nLocal18 + nLocal46];
            nLocal28 = 0;
            for (; nLocal28 < nLocal1; ++nLocal28)
            {
                int nLocal49 = nLocal28 * nLocal4;
                int nLocal50 = 0;
                for (; nLocal50 < nLocal4; ++nLocal50)
                {
                    ((float*)pLocal10)[nLocal49 + nLocal50] += ((float*)pLocal47)[nLocal49 + nLocal50] * fLocal48;
                }
            }
        }
    }
    }
    sub_0000000143BBFBB0(pArg1, nLocal1, &((char*)pLocal9)[nLocal21], pLocal10, nLocal4, nLocal5, nLocal11);
}
