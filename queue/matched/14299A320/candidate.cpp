// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct ImGuiContext;
struct Object_1429C2870;
struct Object_1429C2870_1;
struct Object_14299A320;
struct Object_14299A320_1;
struct Object_14299A320_2;
struct Object_14299A320_3;
struct Object_14299A320_4;
struct Object_14299A320_5;
struct Object_14299A320_6;
struct Object_14299A320_7;
struct Object_14299A320
{
    char _unk0x00[0x1A80];
    void* p1A80;                        // 0x1A80
    char _unk0x1A88[0x194];
    int n1C1C;                          // 0x1C1C
    char _unk0x1C20[0x10];
    unsigned char n1C30;                // 0x1C30
    char _unk0x1C31[0x38];
    unsigned char n1C69;                // 0x1C69
    char _unk0x1C6A[0x16];
    int n1C80;                          // 0x1C80
    char _unk0x1C84[0x13C4];
    unsigned char n3048;                // 0x3048
};
struct Object_14299A320_1
{
    int n00;                            // 0x00
};
struct Object_14299A320_2
{
    int n00;                            // 0x00
};
struct Object_14299A320_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
};
struct Object_14299A320_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x72];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x180];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x167];
    int a3C0[2];
    Object_14299A320_7 a3C8[1];
};
struct Object_14299A320_4
{
    long long _unk0x00[2];
};
struct Object_14299A320_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    float f0C;                          // 0x0C
    int _unk0x10;
    float f14;                          // 0x14
};
struct Object_14299A320_6
{
    void* _unk0x00[2];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
int sub_00000001429B3930(int, int, int);   // 0x00000001429B3930
void sub_00000001429C2870(Object_1429C2870*, Object_1429C2870_1*);   // 0x00000001429C2870

// 0x000000014299A320
void sub_000000014299A320(int nArg1, float fArg2, Object_14299A320_1* pArg3, Object_14299A320_2* pArg4)
{
    Object_14299A320* pLocal1 = (Object_14299A320*)GImGui_00000001434F0E50;
    Object_14299A320_3* pLocal2 = (Object_14299A320_3*)pLocal1->p1A80;
    if (pLocal1->n3048)
    {
        pArg3->n00 = 0;
        pArg4->n00 = nArg1;
        return;
    }
    if (pLocal2->n83)
    {
        pArg4->n00 = 0;
        pArg3->n00 = 0;
        return;
    }
    Object_14299A320_5 tLocal3;
    *(Object_14299A320_4*)(&tLocal3.n08) = *(Object_14299A320_4*)(&pLocal2->n258);
    if (pLocal1->n1C69)
    {
        sub_00000001429C2870((Object_1429C2870*)(&tLocal3.n08), (Object_1429C2870_1*)(&pLocal1->n1C30));
    }
    if (pLocal1->n1C1C && pLocal2->a3C0[0] == pLocal1->n1C1C)
    {
        void* pLocal6;
        void* pLocal5;
        Object_14299A320_6 tLocal4;
        sub_00000001429C2870((Object_1429C2870*)(&tLocal3.n08), (Object_1429C2870_1*)sub_000000014298B1B0(&tLocal4, sub_000000014299F9C0(&pLocal5, &pLocal2->n10, &pLocal2->a3C8[0]), sub_000000014299F9C0(&pLocal6, &pLocal2->n10, &pLocal2->a3C8[0].n08)));
    }
    tLocal3.p00 = pLocal2->pD0;
    int nLocal7 = (int)((tLocal3.f0C - *(float*)&*(int*)((char*)&tLocal3 + 4)) / fArg2);
    int nLocal8 = (int)((tLocal3.f14 - *(float*)&*(int*)((char*)&tLocal3 + 4)) / fArg2);
    if (pLocal1->n1C69 && pLocal1->n1C80 == 2)
    {
        --nLocal7;
    }
    if (pLocal1->n1C69 && pLocal1->n1C80 == 3)
    {
        ++nLocal8;
    }
    nLocal7 = sub_00000001429B3930(nLocal7, 0, nArg1);
    nLocal8 = sub_00000001429B3930(nLocal8 + 1, nLocal7, nArg1);
    pArg3->n00 = nLocal7;
    pArg4->n00 = nLocal8;
}
