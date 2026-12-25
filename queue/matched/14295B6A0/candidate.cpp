// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142995050;
struct Object_142995F60;
struct Object_14295B6A0;
struct Object_14295B6A0_1;
struct Object_14295B6A0_2;
#pragma pack(push, 1)
struct Object_14295B6A0
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    char _unk0x14[0x1590];
    float f15A4;                        // 0x15A4
    char _unk0x15A8[0x60];
    float f1608;                        // 0x1608
    float f160C;                        // 0x160C
    char _unk0x1610[0x31C];
    float f192C;                        // 0x192C
    char _unk0x1930[0x254];
    void* p1B84;                        // 0x1B84
};
#pragma pack(pop)
struct Object_14295B6A0_1
{
    void* p00;                          // 0x00
};
struct Object_14295B6A0_2
{
    long long _unk0x00[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014295B1F0();   // 0x000000014295B1F0
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void sub_0000000142995E90(int, float);   // 0x0000000142995E90
void sub_0000000142995F60(int, Object_142995F60*);   // 0x0000000142995F60
void sub_0000000142996030(int);   // 0x0000000142996030

// 0x000000014295B6A0
bool sub_000000014295B6A0()
{
    Object_14295B6A0* pLocal1 = (Object_14295B6A0*)GImGui_00000001434F0E50;
    float fLocal2 = sub_000000014295ECB0(pLocal1->f160C - pLocal1->f15A4, 0.0f);
    float fLocal3 = pLocal1->f1608;
    void* pLocal4;
    *(Object_14295B6A0_2*)&pLocal1->p1B84 = *(Object_14295B6A0_2*)&((Object_14295B6A0_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal4), fLocal3, fLocal2))->p00;
    void* pLocal6;
    void* pLocal5 = sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f);
    void* pLocal8;
    void* pLocal7 = sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, 0.0f);
    sub_0000000142994F80((Object_142994F80*)pLocal7, 0, (Object_142994F80_1*)pLocal5);
    void* pLocal9;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal9), pLocal1->f10, *(float*)((char*)pLocal1 + 7048) + pLocal1->f192C + pLocal1->f15A4), 0);
    sub_0000000142995E90(2, 0.0f);
    void* pLocal10;
    sub_0000000142995F60(4, (Object_142995F60*)sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f));
    int nLocal11 = 0x50F;
    bool nLocal12 = sub_0000000142991060((void*)"##MainMenuBar", 0, nLocal11) && sub_000000014295B1F0();
    sub_0000000142996030(2);
    void* pLocal13;
    *(Object_14295B6A0_2*)&pLocal1->p1B84 = *(Object_14295B6A0_2*)&((Object_14295B6A0_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f))->p00;
    if (!nLocal12)
    {
        sub_0000000142994530();
        return false;
    }
    return true;
}
