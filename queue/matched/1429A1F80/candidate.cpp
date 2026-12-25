// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14298C010;
struct Object_14298C010_1;
struct Object_14298C370;
struct Object_14298C6D0;
struct Object_1429A1F80;
struct Object_1429A1F80_1;
struct Object_1429A1F80_2;
struct Object_1429A1F80_3;
struct Object_1429A1F80
{
    double f00;                         // 0x00
};
struct Object_1429A1F80_1
{
    char _unk0x00[0x1608];
    void* p1608;                        // 0x1608
};
struct Object_1429A1F80_2
{
    void* _unk0x00[2];
};
struct Object_1429A1F80_3
{
    long long _unk0x00[2];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014298C010(Object_14298C010*, Object_14298C010_1*);   // 0x000000014298C010
float sub_000000014298C370(Object_14298C370*);   // 0x000000014298C370
float sub_000000014298C6D0(Object_14298C6D0*);   // 0x000000014298C6D0
void* sub_00000001429AA570(void*);   // 0x00000001429AA570

// 0x00000001429A1F80
void* sub_00000001429A1F80(void* pArg1, void* pArg2)
{
    Object_1429A1F80 tLocal1;
    *(void**)&tLocal1.f00 = ((Object_1429A1F80_1*)GImGui_00000001434F0E50)->p1608;
    Object_1429A1F80_2 tLocal2;
    sub_00000001429AA570(&tLocal2);
    void* pLocal3;
    sub_000000014298C010((Object_14298C010*)(&tLocal2), (Object_14298C010_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal3), sub_000000014298C6D0((Object_14298C6D0*)(&tLocal2)) > *(float*)&*(int*)((char*)&tLocal1 + 0) * 2.0f ? -*(float*)&*(int*)((char*)&tLocal1 + 0) : 0.0f, sub_000000014298C370((Object_14298C370*)(&tLocal2)) > *(float*)&*(int*)((char*)&tLocal1 + 4) * 2.0f ? -*(float*)&*(int*)((char*)&tLocal1 + 4) : 0.0f));
    *(Object_1429A1F80_3*)pArg1 = *(Object_1429A1F80_3*)(&tLocal2);
    return pArg1;
}
