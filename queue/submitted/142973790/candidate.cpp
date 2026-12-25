// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_14298B800;
struct ImGuiContext;
struct Object_1403D4670;
struct Object_1429609A0;
struct Object_142974540;
struct Object_1429745A0;
struct Object_1429745A0_1;
struct Object_14298B730;
struct Object_14298C610;
struct Object_14298C610_1;
struct Object_14298C6D0;
struct Object_142973790;
struct Object_142973790_1;
struct Object_142973790_2;
struct Object_142973790_2;
struct Object_142973790_2;
struct Object_142973790_5;
struct Object_142973790_6;
struct Object_142973790_7;
struct Object_142973790_8;
struct Object_142973790_9;
struct Object_142973790_10;
struct Object_142973790_11;
struct Object_142973790_12;
struct Object_142973790_13;
struct Object_142973790_14;
struct Object_142973790_15;
struct Object_142973790
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x13];
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    char n60;                           // 0x60
    unsigned char n61;                  // 0x61
    unsigned char n62;                  // 0x62
    char _unk0x63[0xD];
    unsigned char n70;                  // 0x70
};
struct Object_142973790_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};
struct Object_142973790_2
{
    void* _unk0x00[4];
};
struct Object_142973790_5
{
    int n00;                            // 0x00
};
struct Object_142973790_6
{
    int n00;                            // 0x00
};
struct Object_142973790_7
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
    char _unk0x1C[0x159C];
    float f15B8;                        // 0x15B8
    char _unk0x15BC[0x36C];
    float f1928;                        // 0x1928
    char _unk0x192C[0xDC];
    int n1A08;                          // 0x1A08
    char _unk0x1A0C[0x210];
    int n1C1C;                          // 0x1C1C
    char _unk0x1C20[0x460];
    int n2080;                          // 0x2080
    char _unk0x2084[0x4];
    void* p2088;                        // 0x2088
};
struct Object_142973790_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0xC];
    float f1C;                          // 0x1C
};
struct Object_142973790_9
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    int n0C;                            // 0x0C
};
struct Object_142973790_10
{
    float f00;                          // 0x00
};
struct Object_142973790_11
{
    int n00;                            // 0x00
    float f04;                          // 0x04
};
struct Object_142973790_12
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
};
struct Object_142973790_13
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};
struct Object_142973790_14
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};
struct Object_142973790_15
{
    int n00;                            // 0x00
};

struct ImVector_14298B800
{
    Element_14298B800& operator[](int);   // 0x000000014298B800
    void* _unk0x00[1];
};
extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_0000000140421070(float);   // 0x0000000140421070
float sub_000000014295EBE0(float, float, float);   // 0x000000014295EBE0
float sub_000000014295EC60(float, float);   // 0x000000014295EC60
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void sub_000000014295F260(void*, int, float);   // 0x000000014295F260
void* sub_00000001429609A0(Object_1429609A0*, int);   // 0x00000001429609A0
// iblis: differs the caller takes 8 bytes
void* sub_0000000142961830(Object_1403D4670*, void*, unsigned char);   // 0x0000000142961830
float sub_0000000142974510();   // 0x0000000142974510
float sub_0000000142974540(Object_142974540*, float);   // 0x0000000142974540
void sub_00000001429745A0(Object_1429745A0*, Object_1429745A0_1*);   // 0x00000001429745A0
void* sub_0000000142974790(void*);   // 0x0000000142974790
void* sub_0000000142974C30(void*);   // 0x0000000142974C30
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014298B730(Object_14298B730*, int);   // 0x000000014298B730
void* sub_000000014298C610(Object_14298C610_1*, Object_14298C610*);   // 0x000000014298C610
int sub_000000014298C690(void*, void*);   // 0x000000014298C690
float sub_000000014298C6D0(Object_14298C6D0*);   // 0x000000014298C6D0
void sub_000000014298E7D0(void*, int);   // 0x000000014298E7D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014298E8F0(void*, int);   // 0x000000014298E8F0
void sub_000000014298E9B0(void*, int);   // 0x000000014298E9B0
void sub_00000001429A3950();   // 0x00000001429A3950
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142973790
void sub_0000000142973790(Object_142973790* pArg1)
{
    Object_142973790_7* pLocal1 = (Object_142973790_7*)GImGui_00000001434F0E50;
    pArg1->n61 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n00; ++nLocal3)
    {
        void* pLocal4 = pArg1;
        Object_142973790_1* pLocal5 = (Object_142973790_1*)&((ImVector_14298B800*)pLocal4)->operator[](nLocal3);
        if (pLocal5->n08 < pArg1->n24)
        {
            if (pLocal5->n00 == pArg1->n14)
            {
                pArg1->n14 = 0;
            }
            continue;
        }
        if (nLocal2 != nLocal3)
        {
            void* pLocal6 = pArg1;
            Object_142973790_2 tLocal7;
            tLocal7 = *(Object_142973790_2*)&((ImVector_14298B800*)pLocal6)->operator[](nLocal3);
            void* pLocal8 = pArg1;
            *(Object_142973790_2*)&((ImVector_14298B800*)pLocal8)->operator[](nLocal2) = tLocal7;
        }
        ++nLocal2;
    }
    if (pArg1->n00 != nLocal2)
    {
        void* pLocal9 = pArg1;
        sub_000000014298E9B0(pLocal9, nLocal2);
    }
    int nLocal10 = 0;
    if (pArg1->n18)
    {
        pArg1->n14 = pArg1->n18;
        pArg1->n18 = 0;
        nLocal10 = pArg1->n14;
    }
    if (pArg1->n5C)
    {
        void* pLocal11 = sub_00000001429609A0((Object_1429609A0*)pArg1, pArg1->n5C);
        if (pLocal11)
        {
            int nLocal12 = sub_000000014298C690(pArg1, pLocal11) + pArg1->n60;
            if (nLocal12 >= 0 && nLocal12 < pArg1->n00)
            {
                void* pLocal13 = pArg1;
                Object_142973790_5* pLocal14 = (Object_142973790_5*)&((ImVector_14298B800*)pLocal13)->operator[](nLocal12);
                Object_142973790_2 tLocal15;
                tLocal15 = *(Object_142973790_2*)pLocal11;
                *(Object_142973790_2*)pLocal11 = *(Object_142973790_2*)pLocal14;
                *(Object_142973790_2*)pLocal14 = tLocal15;
                if (pLocal14->n00 == pArg1->n14)
                {
                    nLocal10 = pLocal14->n00;
                }
                pLocal14 = 0;
                pLocal11 = pLocal14;
            }
            if (pArg1->n58 & 0x400000)
            {
                sub_00000001429A3950();
            }
        }
        pArg1->n5C = 0;
    }
    unsigned char nLocal16 = pArg1->n58 & 4 ? true : false;
    if (nLocal16)
    {
        Object_142973790_6* pLocal17 = (Object_142973790_6*)sub_0000000142974C30(pArg1);
        if (pLocal17)
        {
            pArg1->n14 = pLocal17->n00;
            nLocal10 = pArg1->n14;
        }
    }
    void* pLocal18 = &pLocal1->n2080;
    sub_000000014298E8F0(pLocal18, pArg1->n00);
    float fLocal19 = 0.0f;
    Object_142973790_9* pLocal20 = 0;
    unsigned char nLocal21 = 0;
    int nLocal22 = 0;
    for (; nLocal22 < pArg1->n00; ++nLocal22)
    {
        void* pLocal23 = pArg1;
        Object_142973790_8* pLocal24 = (Object_142973790_8*)&((ImVector_14298B800*)pLocal23)->operator[](nLocal22);
        pLocal24->n08 >= pArg1->n24 || (_wassert(L"tab->LastFrameVisible >= tab_bar->PrevFrameVisible", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1A63), 0);
        if (!pLocal20 || pLocal20->n0C < pLocal24->n0C)
        {
            pLocal20 = (Object_142973790_9*)pLocal24;
        }
        if (pLocal24->n00 == pArg1->n14)
        {
            nLocal21 = 1;
        }
        void* pLocal25 = sub_000000014298C610((Object_14298C610_1*)pArg1, (Object_14298C610*)pLocal24);
        unsigned char nLocal26 = pLocal24->n04 & 0x100000 ? false : true;
        void* pLocal27;
        pLocal24->f1C = ((Object_142973790_10*)sub_0000000142961830((Object_1403D4670*)(&pLocal27), pLocal25, nLocal26))->f00;
        fLocal19 += (nLocal22 > 0 ? pLocal1->f15B8 : 0.0f) + pLocal24->f1C;
        void* pLocal28 = &pLocal1->n2080;
        ((Object_142973790_11*)sub_000000014298B730((Object_14298B730*)pLocal28, nLocal22))->n00 = nLocal22;
        float fLocal29 = pLocal24->f1C;
        void* pLocal30 = &pLocal1->n2080;
        ((Object_142973790_11*)sub_000000014298B730((Object_14298B730*)pLocal30, nLocal22))->f04 = fLocal29;
    }
    float fLocal31 = 0.0f;
    float fLocal32 = sub_000000014295ECB0(sub_000000014298C6D0((Object_14298C6D0*)(&pArg1->n28)) - 0.0f, 0.0f);
    float fLocal33 = fLocal19 > fLocal32 ? fLocal19 - fLocal32 : 0.0f;
    if (fLocal33 > 0.0f && pArg1->n58 & 64)
    {
        sub_000000014295F260(pLocal1->p2088, pLocal1->n2080, fLocal33);
        int nLocal34 = 0;
        for (; nLocal34 < pArg1->n00; ++nLocal34)
        {
            void* pLocal35 = &pLocal1->n2080;
            float fLocal36 = (float)(int)((Object_142973790_11*)sub_000000014298B730((Object_14298B730*)pLocal35, nLocal34))->f04;
            void* pLocal37 = pArg1;
            void* pLocal38 = &pLocal1->n2080;
            ((Object_142973790_12*)&((ImVector_14298B800*)pLocal37)->operator[](((Object_142973790_11*)sub_000000014298B730((Object_14298B730*)pLocal38, nLocal34))->n00))->f18 = fLocal36;
        }
    }
    else
    {
        float fLocal39 = sub_0000000142974510();
        int nLocal40 = 0;
        for (; nLocal40 < pArg1->n00; ++nLocal40)
        {
            void* pLocal41 = pArg1;
            Object_142973790_13* pLocal42 = (Object_142973790_13*)&((ImVector_14298B800*)pLocal41)->operator[](nLocal40);
            pLocal42->f18 = sub_000000014295EC60(pLocal42->f1C, fLocal39);
            pLocal42->f18 > 0.0f || (_wassert(L"tab->Width > 0.0f", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1A8A), 0);
        }
    }
    float fLocal43 = 0.0f;
    float fLocal44 = fLocal43;
    pArg1->f44 = fLocal43;
    int nLocal45 = 0;
    for (; nLocal45 < pArg1->n00; ++nLocal45)
    {
        void* pLocal46 = pArg1;
        Object_142973790_14* pLocal47 = (Object_142973790_14*)&((ImVector_14298B800*)pLocal46)->operator[](nLocal45);
        pLocal47->f14 = fLocal43;
        if (!nLocal10 && pLocal1->n1C1C == pLocal47->n00)
        {
            nLocal10 = pLocal47->n00;
        }
        fLocal43 += pLocal47->f18 + pLocal1->f15B8;
        fLocal44 += pLocal47->f1C + pLocal1->f15B8;
    }
    pArg1->f3C = sub_000000014295ECB0(fLocal43 - pLocal1->f15B8, 0.0f);
    pArg1->f40 = sub_000000014295ECB0(fLocal44 - pLocal1->f15B8, 0.0f);
    unsigned char nLocal48 = pArg1->f3C > sub_000000014298C6D0((Object_14298C6D0*)(&pArg1->n28)) && pArg1->n00 > 1 && !(pArg1->n58 & 16) && pArg1->n58 & 128 ? true : false;
    if (nLocal48)
    {
        Object_142973790_15* pLocal49 = (Object_142973790_15*)sub_0000000142974790(pArg1);
        if (pLocal49)
        {
            pArg1->n14 = pLocal49->n00;
            nLocal10 = pArg1->n14;
        }
    }
    if (!nLocal21)
    {
        pArg1->n14 = 0;
    }
    if (!pArg1->n14 && !pArg1->n18 && pLocal20)
    {
        pArg1->n14 = pLocal20->n00;
        nLocal10 = pArg1->n14;
    }
    pArg1->n1C = pArg1->n14;
    pArg1->n62 = 0;
    if (nLocal10)
    {
        void* pLocal50 = sub_00000001429609A0((Object_1429609A0*)pArg1, nLocal10);
        if (pLocal50)
        {
            sub_00000001429745A0((Object_1429745A0*)pArg1, (Object_1429745A0_1*)pLocal50);
        }
    }
    pArg1->f48 = sub_0000000142974540((Object_142974540*)pArg1, pArg1->f48);
    pArg1->f4C = sub_0000000142974540((Object_142974540*)pArg1, pArg1->f4C);
    if (pArg1->f48 != pArg1->f4C)
    {
        pArg1->f54 = sub_000000014295ECB0(pArg1->f54, 70.0f * pLocal1->f1928);
        float fLocal51 = sub_0000000140421070(pArg1->f4C - pArg1->f48) / 0.300000012f;
        float fLocal52 = pArg1->f54;
        pArg1->f54 = sub_000000014295ECB0(fLocal52, fLocal51);
        unsigned char nLocal53 = pArg1->n24 + 1 >= pLocal1->n1A08 && !(pArg1->f50 > 10.0f * pLocal1->f1928) ? false : true;
        pArg1->f48 = nLocal53 ? pArg1->f4C : sub_000000014295EBE0(pArg1->f48, pArg1->f4C, pLocal1->f18 * pArg1->f54);
    }
    else
    {
        pArg1->f54 = 0.0f;
    }
    if (!(pArg1->n58 & 0x100000))
    {
        void* pLocal54 = &pArg1->n70;
        sub_000000014298E7D0(pLocal54, 0);
    }
}
