// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429D3740;
struct Object_1429D3740_1;
struct Object_1429D3740_2;
struct Object_1429D3740_3;
struct Object_1429D3740_4;
struct Object_1429D3740_5;
struct Object_1429D3740_6;
struct Object_1429D3740_7;
struct Object_1429D3740_8;
struct Object_1429D3740_9;
struct Object_1429D3740
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x1F];
    int a70[1];
};
struct Object_1429D3740_1
{
    long long _unk0x00[3];
};
struct Object_1429D3740_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1429D3740_3
{
    void* p00;                          // 0x00
};
struct Object_1429D3740_4
{
    void* p00;                          // 0x00
};
struct Object_1429D3740_5
{
    long long _unk0x00[1];
};
struct Object_1429D3740_6
{
    void* p00;                          // 0x00
};
struct Object_1429D3740_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1429D3740_8
{
    void* _unk0x00[2];
};
struct Object_1429D3740_9
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014AFB86E0[];   // 0x000000014AFB86E0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001429D5F80(void*, void*, void*);   // 0x00000001429D5F80
void* sub_00000001429D6040(void*, void*, void*);   // 0x00000001429D6040
void* sub_00000001429F0610(void*, int);   // 0x00000001429F0610
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D3740
bool sub_00000001429D3740(Object_1429D3740* pArg1, int nArg2, Object_1429D3740_4* pArg3, Object_1429D3740_3* pArg4, void* pArg5, void* pArg6)
{
    if (nArg2 <= -1 || nArg2 >= 9)
    {
        return false;
    }
    if (pArg1->n04 & 2)
    {
        return false;
    }
    pArg1->a70[0] != -1 || (_wassert(L"CustomRectIds[0] != -1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x789), 0);
    void* pLocal1 = &pArg1->n50;
    Object_1429D3740_2* pLocal2 = (Object_1429D3740_2*)sub_00000001429F0610(pLocal1, pArg1->a70[0]);
    float fLocal3;
    void* pLocal4;
    sub_00000001429D5F80(&fLocal3, &((void**)((Object_1429D3740_1*)g_000000014AFB86E0 + nArg2))[0], sub_00000001403D4670((Object_1403D4670*)(&pLocal4), (float)pLocal2->n04, (float)pLocal2->n06));
    void* pLocal5 = (void*)((long long*)((Object_1429D3740_1*)g_000000014AFB86E0 + nArg2))[1];
    pArg4->p00 = pLocal5;
    *(Object_1429D3740_5*)&pArg3->p00 = *(Object_1429D3740_5*)&((long long*)((Object_1429D3740_1*)g_000000014AFB86E0 + nArg2))[2];
    void* pLocal6;
    *(Object_1429D3740_5*)&((long long*)pArg5)[0] = *(Object_1429D3740_5*)&((Object_1429D3740_6*)sub_00000001429D6040(&pLocal6, &fLocal3, &pArg1->n30))->p00;
    void* pLocal8;
    void* pLocal9;
    *(Object_1429D3740_5*)&((long long*)pArg5)[1] = *(Object_1429D3740_5*)&((Object_1429D3740_6*)sub_00000001429D6040(&pLocal8, sub_00000001429D5F80(&pLocal9, &fLocal3, &pLocal5), &((Object_1429D3740_7*)(&pArg1->n30))->n00))->p00;
    fLocal3 += 109.0f;
    void* pLocal10;
    *(Object_1429D3740_5*)&((long long*)pArg6)[0] = *(Object_1429D3740_5*)&((Object_1429D3740_6*)sub_00000001429D6040(&pLocal10, &fLocal3, &pArg1->n30))->p00;
    void* pLocal13;
    Object_1429D3740_8 tLocal12;
    *(Object_1429D3740_5*)&((long long*)pArg6)[1] = *(Object_1429D3740_5*)&((Object_1429D3740_6*)sub_00000001429D6040(&tLocal12, sub_00000001429D5F80(&pLocal13, &fLocal3, &pLocal5), &((Object_1429D3740_9*)(&pArg1->n30))->n00))->p00;
    return true;
}
