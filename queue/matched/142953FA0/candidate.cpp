// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_142968350_6;
struct Object_142953FA0;
struct Object_142953FA0_1;
struct Object_142953FA0_2;
struct Object_142953FA0_3;
struct Object_142953FA0_4;
struct Object_142953FA0_5;
struct Object_142953FA0
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x90];
    int n114;                           // 0x114
};
struct Object_142953FA0_1
{
    char _unk0x00[0x148];
    unsigned char n148;                 // 0x148
    char _unk0x149[0x141F];
    unsigned char n1568;                // 0x1568
    char _unk0x1569[0xB67];
    void* p20D0;                        // 0x20D0
};
struct Object_142953FA0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142953FA0_3
{
    long long _unk0x00[8];
};
struct Object_142953FA0_4
{
    char _unk0x00[0x38];
    double f38;                         // 0x38
    char _unk0x40[0x10];
    float f50;                          // 0x50
};
struct Object_142953FA0_5
{
    void* _unk0x00[1];
    int _unk0x08;
};

extern char g_00000001478A4F8B[];   // 0x00000001478A4F8B
extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_00000001429538D0(void*, void*, void*, int, void*, void*);   // 0x00000001429538D0
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void sub_0000000142962180(void*, void*, int);   // 0x0000000142962180
bool sub_0000000142962820(void*, void*, int);   // 0x0000000142962820
void* sub_0000000142967CE0(int);   // 0x0000000142967CE0
int sub_0000000142967D40(void*, int, int, void*, void*);   // 0x0000000142967D40
void sub_0000000142967F00(int, int, void*, void*, void*);   // 0x0000000142967F00
bool sub_0000000142968350(unsigned long long, void*, int, Object_142968350_6*, void*);   // 0x0000000142968350
void* sub_000000014298C300();   // 0x000000014298C300
void sub_00000001429964D0(float);   // 0x00000001429964D0
float sub_0000000142996520();   // 0x0000000142996520
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142996A50();   // 0x0000000142996A50
void sub_0000000142996C10();   // 0x0000000142996C10
float sub_0000000142997370();   // 0x0000000142997370
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_00000001429A4790(int);   // 0x00000001429A4790
void* sub_00000001429A9530(char*, char*);   // 0x00000001429A9530

// 0x0000000142953FA0
bool sub_0000000142953FA0(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7)
{
    Object_142953FA0* pLocal1 = (Object_142953FA0*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return false;
    }
    Object_142953FA0_1* pLocal2 = (Object_142953FA0_1*)GImGui_00000001434F0E50;
    Object_142953FA0_4* pLocal3 = (Object_142953FA0_4*)(&pLocal2->n1568);
    if (!pArg6)
    {
        pArg6 = ((Object_142953FA0_2*)sub_0000000142967CE0(nArg2))->p08;
    }
    Object_142953FA0_3 tLocal4;
    sub_0000000142967D40(&tLocal4, 64, nArg2, pArg3, pArg6);
    unsigned char nLocal5 = 0;
    if (!(nArg7 & 0x20002))
    {
        nArg7 |= 1;
    }
    nArg7 |= 16;
    nArg7 |= 0x200000;
    if (pArg4)
    {
        float fLocal6 = sub_0000000142997370();
        sub_0000000142996A50();
        sub_0000000142997410(pArg1);
        sub_00000001429964D0(sub_000000014295ECB0(1.0f, sub_0000000142996520() - (fLocal6 + pLocal3->f50) * 2.0f));
        if (sub_00000001429538D0(g_00000001478A4F8B, &tLocal4, (void*)64, nArg7, 0, 0))
        {
            nLocal5 = (unsigned char)sub_0000000142968350((unsigned long long)(&tLocal4), pLocal2->p20D0, nArg2, (Object_142968350_6*)pArg3, pArg6);
        }
        void* pLocal7 = *(void**)&pLocal3->f38;
        *(float*)((char*)pLocal3 + 56) = *(float*)((char*)pLocal3 + 60);
        int nLocal8 = 513;
        if (nArg7 & 0x4000)
        {
            nLocal8 |= 0x400;
        }
        sub_0000000142996790(0.0f, pLocal3->f50);
        void* pLocal9;
        if (sub_0000000142962820((void*)"-", sub_00000001403D4670((Object_1403D4670*)(&pLocal9), fLocal6, fLocal6), nLocal8))
        {
            sub_0000000142967F00(nArg2, 45, pArg3, pArg3, pLocal2->n148 && pArg5 ? pArg5 : pArg4);
            nLocal5 = 1;
        }
        sub_0000000142996790(0.0f, pLocal3->f50);
        Object_142953FA0_5 tLocal10;
        if (sub_0000000142962820((void*)"+", sub_00000001403D4670((Object_1403D4670*)(&tLocal10), fLocal6, fLocal6), nLocal8))
        {
            sub_0000000142967F00(nArg2, 43, pArg3, pArg3, pLocal2->n148 && pArg5 ? pArg5 : pArg4);
            nLocal5 = 1;
        }
        void* pLocal11 = sub_00000001429A9530((char*)pArg1, 0);
        if (pArg1 != pLocal11)
        {
            sub_0000000142996790(0.0f, pLocal3->f50);
            sub_0000000142962180(pArg1, pLocal11, 0);
        }
        *(void**)&pLocal3->f38 = pLocal7;
        sub_00000001429975D0();
        sub_0000000142996C10();
    }
    else
    {
        if (sub_00000001429538D0(pArg1, &tLocal4, (void*)64, nArg7, 0, 0))
        {
            nLocal5 = (unsigned char)sub_0000000142968350((unsigned long long)(&tLocal4), pLocal2->p20D0, nArg2, (Object_142968350_6*)pArg3, pArg6);
        }
    }
    if (nLocal5)
    {
        sub_00000001429A4790(pLocal1->n114);
    }
    return *(bool*)&nLocal5;
}
