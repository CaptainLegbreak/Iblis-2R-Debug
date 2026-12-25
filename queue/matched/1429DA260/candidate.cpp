// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1429DA260;
struct Object_1429DA260_1;
struct Object_1429DA260_2;
struct Object_1429DA260_3;
struct Object_1429DA260_4;
struct Object_1429DA260
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
    char _unk0x30[0x20];
    unsigned char n50;                  // 0x50
};
struct Object_1429DA260_1
{
    int n00;                            // 0x00
};
struct Object_1429DA260_2
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
};
struct Object_1429DA260_3
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int n0C;                            // 0x0C
};
struct Object_1429DA260_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};

void sub_00000001429DA9B0(void*, void*, int);   // 0x00000001429DA9B0
int sub_00000001429E72D0(int, int);   // 0x00000001429E72D0
void sub_00000001429EFF20(void*);   // 0x00000001429EFF20
void sub_00000001429F01E0(void*);   // 0x00000001429F01E0
void* sub_00000001429F0610(void*, int);   // 0x00000001429F0610
void* sub_00000001429F0810(void*, int);   // 0x00000001429F0810
void sub_00000001429F2CF0(void*, int);   // 0x00000001429F2CF0
int sub_00000001429F2EC0(void*);   // 0x00000001429F2EC0
extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DA260
void sub_00000001429DA260(Object_1429DA260* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    pLocal1 || (_wassert(L"pack_context != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x8EF), 0);
    Object_1429DA260_1* pLocal2 = (Object_1429DA260_1*)(&pArg1->n50);
    pLocal2->n00 >= 1 || (_wassert(L"user_rects.Size >= 1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x8F2), 0);
    Object_1429DA260_2 tLocal3;
    sub_00000001429EFF20(&tLocal3);
    sub_00000001429F2CF0(&tLocal3, pLocal2->n00);
    memset(tLocal3.p08, 0, (long long)sub_00000001429F2EC0(&tLocal3));
    int nLocal4 = 0;
    for (; nLocal4 < pLocal2->n00; ++nLocal4)
    {
        ((Object_1429DA260_3*)sub_00000001429F0810(&tLocal3, nLocal4))->n04 = ((Object_1429DA260_4*)sub_00000001429F0610(pLocal2, nLocal4))->n00;
        ((Object_1429DA260_3*)sub_00000001429F0810(&tLocal3, nLocal4))->n06 = ((Object_1429DA260_4*)sub_00000001429F0610(pLocal2, nLocal4))->n02;
    }
    sub_00000001429DA9B0(pLocal1, sub_00000001429F0810(&tLocal3, 0), tLocal3.n00);
    int nLocal5 = 0;
    for (; nLocal5 < tLocal3.n00; ++nLocal5)
    {
        if (((Object_1429DA260_3*)sub_00000001429F0810(&tLocal3, nLocal5))->n0C)
        {
            ((Object_1429DA260_4*)sub_00000001429F0610(pLocal2, nLocal5))->n04 = ((Object_1429DA260_3*)sub_00000001429F0810(&tLocal3, nLocal5))->n08;
            ((Object_1429DA260_4*)sub_00000001429F0610(pLocal2, nLocal5))->n06 = ((Object_1429DA260_3*)sub_00000001429F0810(&tLocal3, nLocal5))->n0A;
            ((Object_1429DA260_3*)sub_00000001429F0810(&tLocal3, nLocal5))->n04 == ((Object_1429DA260_4*)sub_00000001429F0610(pLocal2, nLocal5))->n00 && ((Object_1429DA260_3*)sub_00000001429F0810(&tLocal3, nLocal5))->n06 == ((Object_1429DA260_4*)sub_00000001429F0610(pLocal2, nLocal5))->n02 || (_wassert(L"pack_rects[i].w == user_rects[i].Width && pack_rects[i].h == user_rects[i].Height", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x902), 0);
            pArg1->n2C = sub_00000001429E72D0(pArg1->n2C, ((Object_1429DA260_3*)sub_00000001429F0810(&tLocal3, nLocal5))->n0A + ((Object_1429DA260_3*)sub_00000001429F0810(&tLocal3, nLocal5))->n06);
        }
    }
    sub_00000001429F01E0(&tLocal3);
}
