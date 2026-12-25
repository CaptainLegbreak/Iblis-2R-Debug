// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BBC660;
struct Object_143BC0F60;
struct Object_143BC0F60_1;
struct Object_143BC0F60
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x28];
    int n4C;                            // 0x4C
    char _unk0x50[0x30];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    char _unk0x90[0x10];
    void* pA0;                          // 0xA0
    char _unk0xA8[0x4];
    int nAC;                            // 0xAC
    char _unk0xB0[0xC];
    int nBC;                            // 0xBC
    char _unk0xC0[0x8];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    char _unk0xD4[0x4];
    int nD8;                            // 0xD8
    char _unk0xDC[0x4];
    void* pE0;                          // 0xE0
};
struct Object_143BC0F60_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143BBC660(Object_143BBC660*);   // 0x0000000143BBC660
void* sub_0000000143BBFB50(int, void*, int, int, int, int);   // 0x0000000143BBFB50

// 0x0000000143BC0F60
void sub_0000000143BC0F60(Object_143BC0F60* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n20;
    void* pLocal2 = pArg1->p80;
    void* pLocal3 = pArg1->p88;
    int nLocal4 = pArg1->n4C;
    int nLocal5 = pArg1->nCC;
    void* pLocal6 = pArg1->pA0;
    int nLocal7 = pArg1->nAC;
    int nLocal8 = nArg2 + pArg1->nBC;
    void* pLocal9 = pArg1->pE0;
    int nLocal10 = pArg1->nD8;
    int nLocal11 = pArg1->nD0;
    int nLocal12 = (int)((unsigned long long)(long long)pArg1->nC8 / 4);
    int nLocal13 = ((Object_143BC0F60_1*)pLocal2)[nLocal8].n00;
    int nLocal14 = ((Object_143BC0F60_1*)pLocal2)[nLocal8].n04;
    !sub_0000000143BBC660((Object_143BBC660*)pArg1) || (_wassert(L"!stbir__use_height_upsampling(stbir_info)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x7D2), 0);
    int nLocal15 = nLocal13;
    for (; nLocal15 <= nLocal14; ++nLocal15)
    {
        int nLocal16 = nLocal15 - nLocal13;
        int nLocal17 = nLocal7 * nLocal8;
        float fLocal18 = ((float*)pLocal3)[nLocal17 + nLocal16];
        void* pLocal19 = sub_0000000143BBFB50(nLocal15, pLocal9, nLocal10, nLocal11, nLocal5, nLocal12);
        switch (nLocal4)
        {
            int nLocal20;
        case 1:
        {
            nLocal20 = 0;
            for (; nLocal20 < nLocal1; ++nLocal20)
            {
                int nLocal21 = nLocal20;
                ((float*)pLocal19)[nLocal21 + 0] += ((float*)pLocal6)[nLocal21 + 0] * fLocal18;
            }
            break;
        }
        case 2:
        {
            nLocal20 = 0;
            for (; nLocal20 < nLocal1; ++nLocal20)
            {
                int nLocal22 = nLocal20 << 1;
                ((float*)pLocal19)[nLocal22 + 0] += ((float*)pLocal6)[nLocal22 + 0] * fLocal18;
                ((float*)pLocal19)[nLocal22 + 1] += ((float*)pLocal6)[nLocal22 + 1] * fLocal18;
            }
            break;
        }
        case 3:
        {
            nLocal20 = 0;
            for (; nLocal20 < nLocal1; ++nLocal20)
            {
                int nLocal23 = nLocal20 * 3;
                ((float*)pLocal19)[nLocal23 + 0] += ((float*)pLocal6)[nLocal23 + 0] * fLocal18;
                ((float*)pLocal19)[nLocal23 + 1] += ((float*)pLocal6)[nLocal23 + 1] * fLocal18;
                ((float*)pLocal19)[nLocal23 + 2] += ((float*)pLocal6)[nLocal23 + 2] * fLocal18;
            }
            break;
        }
        case 4:
        {
            nLocal20 = 0;
            for (; nLocal20 < nLocal1; ++nLocal20)
            {
                int nLocal24 = nLocal20 << 2;
                ((float*)pLocal19)[nLocal24 + 0] += ((float*)pLocal6)[nLocal24 + 0] * fLocal18;
                ((float*)pLocal19)[nLocal24 + 1] += ((float*)pLocal6)[nLocal24 + 1] * fLocal18;
                ((float*)pLocal19)[nLocal24 + 2] += ((float*)pLocal6)[nLocal24 + 2] * fLocal18;
                ((float*)pLocal19)[nLocal24 + 3] += ((float*)pLocal6)[nLocal24 + 3] * fLocal18;
            }
            break;
        }
        default:
        {
            nLocal20 = 0;
            for (; nLocal20 < nLocal1; ++nLocal20)
            {
                int nLocal25 = nLocal20 * nLocal4;
                int nLocal26 = 0;
                for (; nLocal26 < nLocal4; ++nLocal26)
                {
                    ((float*)pLocal19)[nLocal25 + nLocal26] += ((float*)pLocal6)[nLocal25 + nLocal26] * fLocal18;
                }
            }
        }
        }
    }
}
