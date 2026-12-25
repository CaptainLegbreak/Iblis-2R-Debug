// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14087AE00;
struct Object_1429A5640_2;
struct Object_1429A5160;
struct Object_1429A5160_1;
struct Object_1429A5160_2;
struct Object_1429A5160_3;
struct Object_1429A5160_4;
struct Object_1429A5160_5;
struct Object_1429A5160
{
    char _unk0x00[0x1A80];
    void* p1A80;                        // 0x1A80
};
struct Object_1429A5160_1
{
    double f00;                         // 0x00
};
struct Object_1429A5160_2
{
    void* p00;                          // 0x00
};
struct Object_1429A5160_3
{
    void* _unk0x00[2];
};
struct Object_1429A5160_4
{
    char _unk0x00[0xD0];
    float fD0;                          // 0xD0
    float fD4;                          // 0xD4
};
struct Object_1429A5160_5
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014087AE00(Object_14087AE00*);   // 0x000000014087AE00
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0
void* sub_00000001429A5640(Object_1429A5640_2*);   // 0x00000001429A5640

// 0x00000001429A5160
void* sub_00000001429A5160(Object_1429A5160_5* pArg1, void* pArg2, float fArg3, float fArg4)
{
    Object_1429A5160_4* pLocal1 = (Object_1429A5160_4*)((Object_1429A5160*)GImGui_00000001434F0E50)->p1A80;
    Object_1429A5160_1 tLocal2;
    sub_000000014087AE00((Object_14087AE00*)(&tLocal2));
    if (0.0f > *(float*)&*(int*)&pArg2 || 0.0f > *(float*)((char*)&pArg2 + 4))
    {
        Object_1429A5160_3 tLocal3;
        *(void**)&tLocal2.f00 = ((Object_1429A5160_2*)sub_00000001429A5640((Object_1429A5640_2*)(&tLocal3)))->p00;
    }
    if (*(float*)&*(int*)&pArg2 == 0.0f)
    {
        *(float*)&*(int*)&pArg2 = fArg3;
    }
    else
    {
        if (0.0f > *(float*)&*(int*)&pArg2)
        {
            *(float*)&*(int*)&pArg2 = sub_00000001429A04D0(4.0f, *(float*)&*(int*)((char*)&tLocal2 + 0) - pLocal1->fD0 + *(float*)&*(int*)&pArg2);
        }
    }
    if (*(float*)((char*)&pArg2 + 4) == 0.0f)
    {
        *(float*)((char*)&pArg2 + 4) = fArg4;
    }
    else
    {
        if (0.0f > *(float*)((char*)&pArg2 + 4))
        {
            *(float*)((char*)&pArg2 + 4) = sub_00000001429A04D0(4.0f, *(float*)&*(int*)((char*)&tLocal2 + 4) - pLocal1->fD4 + *(float*)((char*)&pArg2 + 4));
        }
    }
    pArg1->p00 = pArg2;
    return pArg1;
}
