// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14295E6B0;
struct Object_14295E6B0_1;
struct Object_1429A2340;
struct Object_1429A4480;
struct Object_1429A4D00_1;
struct Object_1429649A0;
struct Object_1429649A0_1;
struct Object_1429649A0_2;
struct Object_1429649A0_3;
struct Object_1429649A0_4;
struct Object_1429649A0_5;
struct Object_1429649A0_6;
struct Object_1429649A0
{
    unsigned char n00;                  // 0x00
};
struct Object_1429649A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1429649A0_2
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
    char _unk0x1C[0x78];
    float f94;                          // 0x94
    char _unk0x98[0x98];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x7];
    unsigned char a138[16];
    unsigned char n148;                 // 0x148
    unsigned char n149;                 // 0x149
    unsigned char n14A;                 // 0x14A
    char _unk0x14B[0x2DD];
    unsigned char a428[5];
    unsigned char a42D[5];
    unsigned char a432[10];
    unsigned char a43C[8];
    float a444[5];
    float a458[1420];
    void* p1A88;                        // 0x1A88
    void* p1A90;                        // 0x1A90
    char _unk0x1A98[0x24];
    int n1ABC;                          // 0x1ABC
    float f1AC0;                        // 0x1AC0
    char _unk0x1AC4[0x4];
    int n1AC8;                          // 0x1AC8
    char _unk0x1ACC[0x8];
    unsigned char n1AD4;                // 0x1AD4
    char _unk0x1AD5[0x1];
    unsigned char n1AD6;                // 0x1AD6
    char _unk0x1AD7[0x19];
    void* p1AF0;                        // 0x1AF0
    char _unk0x1AF8[0x8];
    int n1B00;                          // 0x1B00
    int n1B04;                          // 0x1B04
    char _unk0x1B08[0xF8];
    int n1C00;                          // 0x1C00
    char _unk0x1C04[0x4];
    int n1C08;                          // 0x1C08
    int n1C0C;                          // 0x1C0C
    char _unk0x1C10[0x3E];
    unsigned char n1C4E;                // 0x1C4E
    unsigned char n1C4F;                // 0x1C4F
    char _unk0x1C50[0x34C];
    unsigned char n1F9C;                // 0x1F9C
    char _unk0x1F9D[0x3];
    int n1FA0;                          // 0x1FA0
    char _unk0x1FA4[0x18];
    int n1FBC;                          // 0x1FBC
    char _unk0x1FC0[0x58];
    int n2018;                          // 0x2018
};
struct Object_1429649A0_3
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};
struct Object_1429649A0_4
{
    void* p00;                          // 0x00
};
struct Object_1429649A0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1429649A0_6
{
    long long _unk0x00[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014295E6B0(void*, Object_14295E6B0*, Object_14295E6B0_1*);   // 0x000000014295E6B0
void* sub_000000014298C300();   // 0x000000014298C300
bool sub_000000014298C810(int, int);   // 0x000000014298C810
bool sub_0000000142999650(int);   // 0x0000000142999650
bool sub_000000014299B120(int, unsigned char);   // 0x000000014299B120
void sub_00000001429A2340(Object_1429A2340*);   // 0x00000001429A2340
void sub_00000001429A42E0(int, void*);   // 0x00000001429A42E0
void sub_00000001429A4480(int, Object_1429A4480*);   // 0x00000001429A4480
void sub_00000001429A4650();   // 0x00000001429A4650
void sub_00000001429A46C0(unsigned int);   // 0x00000001429A46C0
bool sub_00000001429A4D00(Object_1429A4D00_1*, int);   // 0x00000001429A4D00
int sub_00000001429A7970(float, float, float, float);   // 0x00000001429A7970
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429649A0
bool sub_00000001429649A0(Object_1429649A0_5* pArg1, int nArg2, Object_1429649A0* pArg3, Object_1429649A0_1* pArg4, int nArg5)
{
    Object_1429649A0_2* pLocal1 = (Object_1429649A0_2*)GImGui_00000001434F0E50;
    Object_1429649A0_3* pLocal2 = (Object_1429649A0_3*)sub_000000014298C300();
    if (nArg5 & 0x400)
    {
        if (pArg3)
        {
            pArg3->n00 = 0;
        }
        if (pArg4)
        {
            pArg4->n00 = 0;
        }
        if (pLocal1->n1AC8 == nArg2)
        {
            sub_00000001429A4650();
        }
        return false;
    }
    if (!(nArg5 & 0x70000))
    {
        nArg5 |= 0x10000;
    }
    if (!(nArg5 & 126))
    {
        nArg5 |= 4;
    }
    void* pLocal3 = pLocal1->p1A88;
    unsigned char nLocal4 = nArg5 & 128 && pLocal1->p1A90 == pLocal2 ? true : false;
    if (nLocal4)
    {
        pLocal1->p1A88 = pLocal2;
    }
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = (unsigned char)sub_00000001429A4D00((Object_1429A4D00_1*)pArg1, nArg2);
    if (nLocal6 && pLocal1->n1F9C && pLocal1->n1FBC == nArg2 && !(pLocal1->n1FA0 & 2))
    {
        nLocal6 = 0;
    }
    if (pLocal1->n1F9C && nArg5 & 64 && !(pLocal1->n1FA0 & 4) && sub_0000000142999650(32))
    {
        float fLocal7 = 0.699999988f;
        nLocal6 = 1;
        sub_00000001429A46C0(nArg2);
        if (sub_00000001429A7970(pLocal1->f1AC0 + 9.99999975e-05f - pLocal1->f18, pLocal1->f1AC0 + 9.99999975e-05f, 0.699999988f, 0.0f))
        {
            nLocal5 = 1;
            pLocal1->n2018 = nArg2;
            sub_00000001429A2340((Object_1429A2340*)pLocal2);
        }
    }
    if (nLocal4)
    {
        pLocal1->p1A88 = pLocal3;
    }
    if (nLocal6 && nArg5 & 256 && pLocal1->n1ABC != nArg2 && pLocal1->n1ABC)
    {
        nLocal6 = 0;
    }
    if (nLocal6)
    {
        if (!(nArg5 & 0x1000) || (!pLocal1->n148 && !pLocal1->n149 && !pLocal1->n14A))
        {
            int nLocal8 = -1;
            int nLocal9 = -1;
            if (nArg5 & 0x10000 && pLocal1->a428[0])
            {
                nLocal8 = 0;
            }
            else
            {
                if (nArg5 & 0x20000 && pLocal1->a428[1])
                {
                    nLocal8 = 1;
                }
                else
                {
                    if (nArg5 & 0x40000 && pLocal1->a428[2])
                    {
                        nLocal8 = 2;
                    }
                }
            }
            if (nArg5 & 0x10000 && pLocal1->a432[0])
            {
                nLocal9 = 0;
            }
            else
            {
                if (nArg5 & 0x20000 && pLocal1->a432[1])
                {
                    nLocal9 = 1;
                }
                else
                {
                    if (nArg5 & 0x40000 && pLocal1->a432[2])
                    {
                        nLocal9 = 2;
                    }
                }
            }
            if (nLocal8 != -1 && pLocal1->n1AC8 != nArg2)
            {
                if (nArg5 & 12)
                {
                    sub_00000001429A42E0(nArg2, pLocal2);
                    pLocal1->n1B04 = nLocal8;
                    if (!(nArg5 & 0x4000))
                    {
                        sub_00000001429A4480(nArg2, (Object_1429A4480*)pLocal2);
                    }
                    sub_00000001429A2340((Object_1429A2340*)pLocal2);
                }
                if (nArg5 & 2 || (nArg5 & 32 && pLocal1->a42D[nLocal8]))
                {
                    nLocal5 = 1;
                    if (nArg5 & 0x2000)
                    {
                        sub_00000001429A4650();
                    }
                    else
                    {
                        sub_00000001429A42E0(nArg2, pLocal2);
                    }
                    pLocal1->n1B04 = nLocal8;
                    sub_00000001429A2340((Object_1429A2340*)pLocal2);
                }
            }
            if (nArg5 & 16 && nLocal9 != -1)
            {
                unsigned char nLocal10 = nArg5 & 1 && pLocal1->a458[nLocal9] >= pLocal1->f94 ? true : false;
                if (!nLocal10)
                {
                    nLocal5 = 1;
                }
                sub_00000001429A4650();
            }
            if (pLocal1->n1AC8 == nArg2 && nArg5 & 1 && pLocal1->a444[pLocal1->n1B04] > 0.0f && sub_000000014299B120(pLocal1->n1B04, 1))
            {
                nLocal5 = 1;
            }
        }
        if (nLocal5)
        {
            pLocal1->n1C4E = 1;
        }
    }
    if (pLocal1->n1C00 == nArg2 && !pLocal1->n1C4E && pLocal1->n1C4F && (!pLocal1->n1AC8 || pLocal1->n1AC8 == nArg2 || pLocal1->n1AC8 == pLocal2->n4C) && !(nArg5 & 0x8000))
    {
        nLocal6 = 1;
    }
    if (pLocal1->n1C0C == nArg2)
    {
        bool nLocal11 = pLocal1->n1C08 == nArg2;
        unsigned char nLocal12 = (unsigned char)sub_000000014298C810(0, nArg5 & 1 ? 3 : 1);
        if (nLocal11 || nLocal12)
        {
            nLocal5 = 1;
        }
        if (nLocal11 || nLocal12 || pLocal1->n1AC8 == nArg2)
        {
            pLocal1->n1C08 = nArg2;
            sub_00000001429A42E0(nArg2, pLocal2);
            if ((nLocal11 || nLocal12) && !(nArg5 & 0x4000))
            {
                sub_00000001429A4480(nArg2, (Object_1429A4480*)pLocal2);
            }
        }
    }
    unsigned char nLocal13 = 0;
    if (pLocal1->n1AC8 == nArg2)
    {
        if (pLocal1->n1B00 == 1)
        {
            if (pLocal1->n1AD4)
            {
                void* pLocal14;
                *(Object_1429649A0_6*)&pLocal1->p1AF0 = *(Object_1429649A0_6*)&((Object_1429649A0_4*)sub_000000014295E6B0(&pLocal14, (Object_14295E6B0*)(&pLocal1->n130), (Object_14295E6B0_1*)(&pArg1->n00)))->p00;
            }
            int nLocal15 = pLocal1->n1B04;
            nLocal15 >= 0 && nLocal15 < 5 || (_wassert(L"mouse_button >= 0 && mouse_button < ImGuiMouseButton_COUNT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 607), 0);
            if (pLocal1->a138[nLocal15])
            {
                nLocal13 = 1;
            }
            else
            {
                bool nLocal16 = nLocal6 && nArg5 & 4;
                bool nLocal17 = (nArg5 & 8) != 0;
                if ((nLocal16 || nLocal17) && !pLocal1->n1F9C)
                {
                    bool nLocal18 = nArg5 & 32 && pLocal1->a43C[nLocal15];
                    bool nLocal19 = nArg5 & 1 && pLocal1->a458[nLocal15] >= pLocal1->f94;
                    if (!nLocal18 && !nLocal19)
                    {
                        nLocal5 = 1;
                    }
                }
                sub_00000001429A4650();
            }
            if (!(nArg5 & 0x4000))
            {
                pLocal1->n1C4E = 1;
            }
        }
        else
        {
            if (pLocal1->n1B00 == 2 && pLocal1->n1C0C != nArg2)
            {
                sub_00000001429A4650();
            }
        }
        if (nLocal5)
        {
            pLocal1->n1AD6 = 1;
        }
    }
    if (pArg3)
    {
        pArg3->n00 = nLocal6;
    }
    if (pArg4)
    {
        pArg4->n00 = nLocal13;
    }
    return *(bool*)&nLocal5;
}
