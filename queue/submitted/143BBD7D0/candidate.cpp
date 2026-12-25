// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BBD300;
struct Object_143BBD7D0;
struct Object_143BBD7D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_0000000149C75FB0[];   // 0x0000000149C75FB0
int sub_0000000143BBC5F0(float);   // 0x0000000143BBC5F0
int sub_0000000143BBC790(int, float);   // 0x0000000143BBC790
int sub_0000000143BBC870(float, int, int, int);   // 0x0000000143BBC870
void* sub_0000000143BBC940(void**, int);   // 0x0000000143BBC940
void* sub_0000000143BBC960(int*, int, float, int, int);   // 0x0000000143BBC960
void sub_0000000143BBCB50(int, float, float, float, int*, int*, float*);   // 0x0000000143BBCB50
void sub_0000000143BBCC40(int, float, float, float, int*, int*, float*);   // 0x0000000143BBCC40
void sub_0000000143BBCD30(int, float, int, int, float, void*, void*);   // 0x0000000143BBCD30
void sub_0000000143BBD0C0(int, float, int, int, float, void*, void*);   // 0x0000000143BBD0C0
void sub_0000000143BBD300(Object_143BBD300*, void*, int, float, int, int);   // 0x0000000143BBD300

// 0x0000000143BBD7D0
void sub_0000000143BBD7D0(void* pArg1, void* pArg2, int nArg3, float fArg4, float fArg5, int nArg6, int nArg7)
{
    int nLocal1 = sub_0000000143BBC870(fArg4, nArg3, nArg6, nArg7);
    int nLocal3;
    if (sub_0000000143BBC5F0(fArg4))
    {
        float fLocal2 = ((float (*)(float))((Object_143BBD7D0*)g_0000000149C75FB0)[nArg3].p08)(1.0f / fArg4) * fArg4;
        nLocal3 = 0;
        for (; nLocal3 < nLocal1; ++nLocal3)
        {
            int nLocal4;
            float fLocal6;
            int nLocal5;
            sub_0000000143BBCB50(nLocal3, fLocal2, fArg4, fArg5, &nLocal4, &nLocal5, &fLocal6);
            void* pLocal7 = sub_0000000143BBC960((int*)pArg2, nArg3, fArg4, nLocal3, 0);
            void* pLocal8 = sub_0000000143BBC940((void**)pArg1, nLocal3);
            float fLocal9 = fLocal6;
            int nLocal10 = nLocal5;
            int nLocal11 = nLocal4;
            sub_0000000143BBCD30(nArg3, fArg4, nLocal11, nLocal10, fLocal9, pLocal8, pLocal7);
        }
        return;
    }
    float fLocal12 = ((float (*)(float))((Object_143BBD7D0*)g_0000000149C75FB0)[nArg3].p08)(fArg4) / fArg4;
    nLocal3 = 0;
    for (; nLocal3 < nLocal1; ++nLocal3)
    {
        int nLocal13 = nLocal3 - sub_0000000143BBC790(nArg3, fArg4);
        int nLocal14;
        int nLocal15;
        float fLocal16;
        sub_0000000143BBCC40(nLocal13, fLocal12, fArg4, fArg5, &nLocal14, &nLocal15, &fLocal16);
        void* pLocal17 = sub_0000000143BBC960((int*)pArg2, nArg3, fArg4, nLocal3, 0);
        void* pLocal18 = sub_0000000143BBC940((void**)pArg1, nLocal3);
        float fLocal19 = fLocal16;
        int nLocal20 = nLocal15;
        int nLocal21 = nLocal14;
        sub_0000000143BBD0C0(nArg3, fArg4, nLocal21, nLocal20, fLocal19, pLocal18, pLocal17);
    }
    sub_0000000143BBD300((Object_143BBD300*)pArg1, pArg2, nArg3, fArg4, nArg6, nArg7);
}
