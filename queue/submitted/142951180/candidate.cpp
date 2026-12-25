// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct ImGuiContext;
struct ImVec2;
struct Object_1403D4670;
struct Object_142951180;
struct Object_142951180_1;
struct Object_142951180_2;
struct Object_142951180
{
    int n00;                            // 0x00
};
struct Object_142951180_1
{
    char _unk0x00[0x1B20];
    int n1B20;                          // 0x1B20
};
struct Object_142951180_2
{
    void* _unk0x00[2];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
float sub_000000014296F3C0(int);   // 0x000000014296F3C0
void sub_0000000142995100(void*, void*, void*, void*);   // 0x0000000142995100
void sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_0000000142999430();   // 0x0000000142999430

// 0x0000000142951180
bool sub_0000000142951180(void* pArg1, Object_142951180* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    Object_142951180_1* pLocal1 = (Object_142951180_1*)GImGui_00000001434F0E50;
    void* pLocal2 = 0;
    if (pArg2->n00 >= 0 && pArg2->n00 < nArg5)
    {
        ((void (*)(void*, int, void*))pArg3)(pArg4, pArg2->n00, &pLocal2);
    }
    if (nArg6 != -1 && !(pLocal1->n1B20 & 16))
    {
        void* pLocal4;
        void* pLocal3 = sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 3.402823466e+38f, sub_000000014296F3C0(nArg6));
        void* pLocal6;
        void* pLocal5 = sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f);
        sub_0000000142995100(pLocal5, pLocal3, 0, 0);
    }
    if (!sub_0000000142950570(pArg1, pLocal2, 0))
    {
        return false;
    }
    unsigned char nLocal7 = 0;
    int nLocal8 = 0;
    for (; nLocal8 < nArg5; ++nLocal8)
    {
        sub_00000001429974F0((void*)(long long)nLocal8);
        unsigned char nLocal9 = nLocal8 == pArg2->n00 ? true : false;
        void* pLocal10;
        if (!((bool (*)(void*, int, void*))pArg3)(pArg4, nLocal8, &pLocal10))
        {
            pLocal10 = (void*)"*Unknown item*";
        }
        Object_142951180_2 tLocal12;
        void* pLocal11 = sub_00000001403D4670((Object_1403D4670*)(&tLocal12), 0.0f, 0.0f);
        void* pLocal13 = pLocal10;
        if (sub_0000000142959ED0((char const*)pLocal13, *(bool*)&nLocal9, 0, *(ImVec2 const*)pLocal11))
        {
            nLocal7 = 1;
            pArg2->n00 = nLocal8;
        }
        if (nLocal9)
        {
            sub_0000000142999430();
        }
        sub_00000001429975D0();
    }
    sub_0000000142951060();
    return *(bool*)&nLocal7;
}
