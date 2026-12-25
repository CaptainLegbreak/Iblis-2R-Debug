// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_14295E6B0;
struct Object_14295E6B0_1;
struct Object_14299A6C0_1;
struct Object_1429A4890_1;
struct Object_1429A4B20_1;
struct Object_142962180;
struct Object_142962180_1;
struct Object_142962180_2;
struct Object_142962180_3;
struct Object_142962180_4;
struct Object_142962180_5;
struct Object_142962180_6;
struct Object_142962180_7;
struct Object_142962180_8;
struct Object_142962180_9;
struct Object_142962180_10;
struct Object_142962180_11;
struct Object_142962180_12;
struct Object_142962180
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    float fD0;                          // 0xD0
    float fD4;                          // 0xD4
    char _unk0xD8[0x28];
    float f100;                         // 0x100
    char _unk0x104[0xBC];
    float f1C0;                         // 0x1C0
    char _unk0x1C4[0x98];
    float f25C;                         // 0x25C
};
struct Object_142962180_1
{
    void* p00;                          // 0x00
};
struct Object_142962180_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142962180_3
{
    void* p00;                          // 0x00
};
struct Object_142962180_4
{
    char _unk0x00[0x3048];
    unsigned char n3048;                // 0x3048
};
struct Object_142962180_5
{
    float f00;                          // 0x00
};
struct Object_142962180_6
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_142962180_7
{
    Object_142962180_7() = default; Object_142962180_7(int);
    int _unk0x00;
    float f04;                          // 0x04
    int _unk0x08;
    float f0C;                          // 0x0C
};
struct Object_142962180_8
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_142962180_9
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_142962180_10
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};
struct Object_142962180_11
{
    void* _unk0x00[2];
};
struct Object_142962180_12
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
void* sub_000000014295E6B0(void*, Object_14295E6B0*, Object_14295E6B0_1*);   // 0x000000014295E6B0
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
float sub_0000000142997300();   // 0x0000000142997300
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
void sub_00000001429A4890(Object_1429A4890_1*, float);   // 0x00000001429A4890
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
unsigned char sub_00000001429A4EC0(void*, int, unsigned char);   // 0x00000001429A4EC0
float sub_00000001429A5290(float*, float);   // 0x00000001429A5290
void sub_00000001429A8090(void*, long long, long long, unsigned char);   // 0x00000001429A8090
void sub_00000001429A8210(void*, long long, long long, float);   // 0x00000001429A8210
extern "C" void* memchr(const void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142962180
void sub_0000000142962180(void* pArg1, void* pArg2, int nArg3)
{
    Object_142962180* pLocal1 = (Object_142962180*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return;
    }
    Object_142962180_4* pLocal2 = (Object_142962180_4*)GImGui_00000001434F0E50;
    pArg1 || (_wassert(L"text != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 146), 0);
    void* pLocal3 = pArg1;
    if (!pArg2)
    {
        pArg2 = (char*)pArg1 + strlen((const char*)pArg1);
    }
    Object_142962180_1 tLocal4;
    sub_00000001403D4670((Object_1403D4670*)(&tLocal4), pLocal1->fD0, pLocal1->fD4 + pLocal1->f100);
    float fLocal5 = pLocal1->f1C0;
    unsigned char nLocal6 = fLocal5 >= 0.0f ? true : false;
    if ((long long)((char*)pArg2 - (char*)pArg1) > 0x7D0 && !nLocal6)
    {
        unsigned long long nLocal7 = (unsigned long long)pArg1;
        float fLocal8 = sub_0000000142997300();
        Object_142962180_2 tLocal9;
        sub_00000001403D4670((Object_1403D4670*)(&tLocal9), 0.0f, 0.0f);
        Object_142962180_3 tLocal10;
        tLocal10.p00 = tLocal4.p00;
        if (!pLocal2->n3048)
        {
            int nLocal11 = (int)((pLocal1->f25C - *(float*)&*(int*)((char*)&tLocal4 + 4)) / fLocal8);
            if (nLocal11 > 0)
            {
                int nLocal12 = 0;
                while ((void*)nLocal7 < pArg2 && nLocal12 < nLocal11)
                {
                    Object_142962180_6* pLocal13 = (Object_142962180_6*)memchr((const void*)nLocal7, 10, (unsigned long long)((char*)pArg2 - nLocal7));
                    if (!pLocal13)
                    {
                        pLocal13 = (Object_142962180_6*)pArg2;
                    }
                    if (!(nArg3 & 1))
                    {
                        void* pLocal14;
                        tLocal9.f00 = sub_000000014295ECB0(tLocal9.f00, ((Object_142962180_5*)sub_000000014299A6C0((Object_14299A6C0_1*)(&pLocal14), (void*)nLocal7, pLocal13, 0, -1.0f))->f00);
                    }
                    nLocal7 = (unsigned long long)(&pLocal13->n01);
                    ++nLocal12;
                }
                *(float*)&*(int*)((char*)&tLocal10 + 4) = *(float*)&*(int*)((char*)&tLocal10 + 4) + (float)nLocal12 * fLocal8;
            }
        }
        if ((void*)nLocal7 < pArg2)
        {
            Object_142962180_7 tLocal15;
            void* pLocal16;
            void* pLocal17;
            sub_000000014298B1B0(&tLocal15, &tLocal10, sub_000000014295E650(&pLocal16, (Object_14295E650*)(&tLocal10), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal17), 3.402823466e+38f, fLocal8)));
            while ((void*)nLocal7 < pArg2)
            {
                if (sub_00000001429A4EC0(&tLocal15, 0, 0))
                {
                    break;
                }
                Object_142962180_8* pLocal18 = (Object_142962180_8*)memchr((const void*)nLocal7, 10, (unsigned long long)((char*)pArg2 - nLocal7));
                if (!pLocal18)
                {
                    pLocal18 = (Object_142962180_8*)pArg2;
                }
                void* pLocal19;
                tLocal9.f00 = sub_000000014295ECB0(tLocal9.f00, ((Object_142962180_5*)sub_000000014299A6C0((Object_14299A6C0_1*)(&pLocal19), (void*)nLocal7, pLocal18, 0, -1.0f))->f00);
                sub_00000001429A8090(tLocal10.p00, (long long)nLocal7, (long long)pLocal18, 0);
                nLocal7 = (unsigned long long)(&pLocal18->n01);
                tLocal15.f04 += fLocal8;
                tLocal15.f0C += fLocal8;
                *(float*)&*(int*)((char*)&tLocal10 + 4) = *(float*)&*(int*)((char*)&tLocal10 + 4) + fLocal8;
            }
            int nLocal20 = 0;
            while ((void*)nLocal7 < pArg2)
            {
                Object_142962180_9* pLocal21 = (Object_142962180_9*)memchr((const void*)nLocal7, 10, (unsigned long long)((char*)pArg2 - nLocal7));
                if (!pLocal21)
                {
                    pLocal21 = (Object_142962180_9*)pArg2;
                }
                if (!(nArg3 & 1))
                {
                    void* pLocal22;
                    tLocal9.f00 = sub_000000014295ECB0(tLocal9.f00, ((Object_142962180_5*)sub_000000014299A6C0((Object_14299A6C0_1*)(&pLocal22), (void*)nLocal7, pLocal21, 0, -1.0f))->f00);
                }
                nLocal7 = (unsigned long long)(&pLocal21->n01);
                ++nLocal20;
            }
            *(float*)&*(int*)((char*)&tLocal10 + 4) = *(float*)&*(int*)((char*)&tLocal10 + 4) + (float)nLocal20 * fLocal8;
        }
        void* pLocal23;
        tLocal9.f04 = ((Object_142962180_10*)sub_000000014295E6B0(&pLocal23, (Object_14295E6B0*)(&tLocal10), (Object_14295E6B0_1*)(&tLocal4)))->f04;
        Object_142962180_11 tLocal24;
        void* pLocal25;
        sub_000000014298B1B0(&tLocal24, &tLocal4, sub_000000014295E650(&pLocal25, (Object_14295E650*)(&tLocal4), (Object_14295E650_1*)(&tLocal9)));
        sub_00000001429A4890((Object_1429A4890_1*)(&tLocal9), 0.0f);
        sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal24), 0, 0);
        return;
    }
    float fLocal26 = nLocal6 ? sub_00000001429A5290(&pLocal1->fD0, fLocal5) : 0.0f;
    void* pLocal27;
    sub_000000014299A6C0((Object_14299A6C0_1*)(&pLocal27), pLocal3, pArg2, 0, fLocal26);
    void* pLocal29;
    Object_142962180_12 tLocal28;
    sub_000000014298B1B0(&tLocal28, &tLocal4, sub_000000014295E650(&pLocal29, (Object_14295E650*)(&tLocal4), (Object_14295E650_1*)(&pLocal27)));
    sub_00000001429A4890((Object_1429A4890_1*)(&pLocal27), 0.0f);
    if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal28), 0, 0))
    {
        return;
    }
    sub_00000001429A8210(tLocal28.p00, (long long)pLocal3, (long long)pArg2, fLocal26);
}
