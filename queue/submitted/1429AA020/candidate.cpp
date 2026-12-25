// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14298C860;
struct Object_14298CED0;
struct Object_1429AA020;
struct Object_1429AA020_1;
struct Object_1429AA020_2;
struct Object_1429AA020_3;
struct Object_1429AA020
{
    double f00;                         // 0x00
};
#pragma pack(push, 1)
struct Object_1429AA020_1
{
    char _unk0x00[0x20];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    char _unk0x30[0x8];
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    char _unk0x40[0x14];
    void* p54;                          // 0x54
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
    float f70;                          // 0x70
    float f74;                          // 0x74
    float f78;                          // 0x78
    char _unk0x7C[0x5];
    unsigned char n81;                  // 0x81
    char _unk0x82[0x1];
    unsigned char n83;                  // 0x83
};
#pragma pack(pop)
struct Object_1429AA020_2
{
    char _unk0x00[0x15B0];
    float f15B0;                        // 0x15B0
    float f15B4;                        // 0x15B4
};
struct Object_1429AA020_3
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014298C860(Object_14298C860*);   // 0x000000014298C860
float sub_000000014298CED0(Object_14298CED0*);   // 0x000000014298CED0
float sub_00000001429A0480(float, float);   // 0x00000001429A0480
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0

// 0x00000001429AA020
void* sub_00000001429AA020(Object_1429AA020_3* pArg1, Object_1429AA020_1* pArg2, unsigned char nArg3)
{
    Object_1429AA020_2* pLocal1 = (Object_1429AA020_2*)GImGui_00000001434F0E50;
    Object_1429AA020 tLocal2;
    *(void**)&tLocal2.f00 = pArg2->p54;
    if (3.402823466e+38f > pArg2->f64)
    {
        float fLocal3 = pArg2->f6C;
        float fLocal4 = pArg2->f64;
        if (nArg3 && 0.0f >= fLocal3 && pArg2->f38 >= fLocal4)
        {
            fLocal4 = 0.0f;
        }
        else
        {
            if (nArg3 && fLocal3 >= 1.0f && fLocal4 >= pArg2->f28 + pArg2->f38 + pLocal1->f15B0)
            {
                fLocal4 = pArg2->f28 + pArg2->f38 * 2.0f;
            }
        }
        *(float*)&*(int*)((char*)&tLocal2 + 0) = fLocal4 - fLocal3 * (pArg2->f20 - pArg2->f74);
    }
    if (3.402823466e+38f > pArg2->f68)
    {
        float fLocal5 = sub_000000014298CED0((Object_14298CED0*)pArg2) + sub_000000014298C860((Object_14298C860*)pArg2);
        float fLocal6 = pArg2->f70;
        float fLocal7 = pArg2->f68;
        if (nArg3 && 0.0f >= fLocal6 && pArg2->f3C >= fLocal7)
        {
            fLocal7 = 0.0f;
        }
        if (nArg3 && fLocal6 >= 1.0f && fLocal7 >= pArg2->f2C + pArg2->f3C + pLocal1->f15B4)
        {
            fLocal7 = pArg2->f2C + pArg2->f3C * 2.0f;
        }
        *(float*)&*(int*)((char*)&tLocal2 + 4) = fLocal7 - fLocal6 * (pArg2->f24 - pArg2->f78 - fLocal5);
    }
    *(float*)&*(int*)((char*)&tLocal2 + 0) = (float)(int)sub_00000001429A04D0(*(float*)&*(int*)((char*)&tLocal2 + 0), 0.0f);
    *(float*)&*(int*)((char*)&tLocal2 + 4) = (float)(int)sub_00000001429A04D0(*(float*)&*(int*)((char*)&tLocal2 + 4), 0.0f);
    if (!pArg2->n81 && !pArg2->n83)
    {
        *(float*)&*(int*)((char*)&tLocal2 + 0) = sub_00000001429A0480(*(float*)&*(int*)((char*)&tLocal2 + 0), pArg2->f5C);
        *(float*)&*(int*)((char*)&tLocal2 + 4) = sub_00000001429A0480(*(float*)&*(int*)((char*)&tLocal2 + 4), pArg2->f60);
    }
    pArg1->p00 = *(void**)&tLocal2.f00;
    return pArg1;
}
