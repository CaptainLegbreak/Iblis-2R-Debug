// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14101C9F0;
struct Object_14142C000;
struct Object_14142E770_1;
struct Object_14142B990;
struct Object_14142B990_1;
struct Object_14142B990_2;
struct Object_14142B990_3;
struct Object_14142B990_4;
struct Object_14142B990_5;
struct Object_14142B990_6;
struct Object_14142B990_7;
struct Object_14142B990_8;
struct Object_14142B990_9;
struct Object_14142B990_10;
struct Object_14142B990_11;
struct Object_14142B990_12;
struct Object_14142B990
{
    Object_14142B990_2* p00;            // 0x00
    char _unk0x08[0x328];
    void* p330;                         // 0x330
    void* p338;                         // 0x338
    void* p340;                         // 0x340
    int n348;                           // 0x348
    int n34C;                           // 0x34C
};
struct Object_14142B990_1
{
    Object_14142B990_1() = default; Object_14142B990_1(int);
    int _unk0x00, _unk0x04, _unk0x08;
    int n0C;                            // 0x0C
    int _unk0x10;
};
struct Object_14142B990_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14142B990_3
{
    unsigned short _unk0x00;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
};
struct Object_14142B990_5
{
    long long _unk0x00[3];
};
struct Object_14142B990_4
{
    Object_14142B990_5 a00[5];
};
struct Object_14142B990_6
{
    char _unk0x00[0x1A];
    unsigned char n1A;                  // 0x1A
};
struct Object_14142B990_7
{
    char _unk0x00[0x82];
    unsigned char n82;                  // 0x82
};
struct Object_14142B990_8
{
    int _unk0x00[3];
};
struct Object_14142B990_9
{
    long long _unk0x00[9];
};
struct Object_14142B990_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14142B990_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14142B990_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Interface_14142B990
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, unsigned char, void*);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void* vf13(void*, int, int);
};

extern char g_0000000149A01E60[];   // 0x0000000149A01E60
extern char g_0000000149A02130[];   // 0x0000000149A02130
extern char g_000000014AAC2E40[];   // 0x000000014AAC2E40
extern char g_000000014AAC3118[];   // 0x000000014AAC3118
extern char g_000000014AAC3140[];   // 0x000000014AAC3140
extern char g_000000014AAC31A0[];   // 0x000000014AAC31A0
void resize(void*, void*);   // 0x0000000140486560
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void sub_000000014142C000(Object_14142C000*);   // 0x000000014142C000
void sub_000000014142E770(Object_14142E770_1*);   // 0x000000014142E770
void* sub_0000000141430F80(int, void*, int);   // 0x0000000141430F80
// iblis: differs structs passed by value are written the way the compiler passes them
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_0000000143EAE3B0(void*);   // 0x0000000143EAE3B0

// 0x000000014142B990
void sub_000000014142B990(Object_14142B990* pArg1)
{
    resize(g_000000014AAC3118, (void*)1048576);
    sub_000000014142E770((Object_14142E770_1*)pArg1);
    if (!pArg1->p340)
    {
        void* pLocal1 = 0;
        Object_14142B990_1 tLocal2;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal2));
        tLocal2.n0C = 174;
        void* pLocal3;
        sub_000000014101EE10(&pLocal3, (void*)"Floor tile index buffer");
        Object_14142B990_3 tLocal4;
        ((Interface_14142B990*)pArg1->p00->p10)->vf2(&tLocal4, &tLocal2, 9, &pLocal1);
        pArg1->p340 = pLocal1;
        int nLocal5 = 0;
        Object_14142B990_4 tLocal7;
        for (; nLocal5 < 5; ++nLocal5)
        {
            int nLocal6 = 0;
            for (; nLocal6 < 6; ++nLocal6)
            {
                ((unsigned short*)(&tLocal7.a00[nLocal5]))[nLocal6 * 2] = (unsigned short)(nLocal5 * 6 + nLocal6);
                ((unsigned short*)(&tLocal7.a00[nLocal5]))[nLocal6 * 2 + 1] = (unsigned short)((nLocal5 + 1) * 6 + nLocal6);
            }
        }
        Object_14142B990_6* pLocal8 = (Object_14142B990_6*)g_000000014AAC2E40;
        int nLocal9 = 0;
        for (; nLocal9 < 5; ++nLocal9)
        {
            memcpy(pLocal8, &tLocal7.a00[nLocal9], 24);
            ((unsigned short*)pLocal8)[12] = ((unsigned short*)pLocal8)[11];
            pLocal8 = (Object_14142B990_6*)(&pLocal8->n1A);
        }
        Object_14142B990_7* pLocal10 = (Object_14142B990_7*)((Interface_14142B990*)pArg1->p00->p10)->vf13(pLocal1, 0, 0);
        memcpy(pLocal10, g_000000014AAC2E40, 130);
        pArg1->n348 = 0;
        memcpy(&pLocal10->n82, g_0000000149A02130, 44);
        pArg1->n34C = 130;
    }
    ((float*)g_000000014AAC3140)[0] = 0.0f;
    ((float*)g_000000014AAC3140)[1] = 0.0f;
    ((float*)g_000000014AAC3140)[2] = 1.0f;
    ((float*)g_000000014AAC3140)[3] = 1.0f;
    ((float*)g_000000014AAC31A0)[0] = 0.0f;
    ((float*)g_000000014AAC31A0)[1] = 1.0f;
    ((float*)g_000000014AAC31A0)[2] = 1.0f;
    ((float*)g_000000014AAC31A0)[3] = 0.0f;
    float fLocal11 = 0.015625f;
    float fLocal12 = 0.984375f;
    int nLocal13 = 0;
    for (; nLocal13 < 5; ++nLocal13)
    {
        float fLocal14 = 0.015625f + (float)nLocal13 * 0.984375f / 4.0f;
        int nLocal15 = 0;
        for (; nLocal15 < 3; ++nLocal15)
        {
            float fLocal16 = 0.015625f + (float)nLocal15 * 0.984375f / 2.0f;
            ((float*)g_000000014AAC3140)[nLocal13 * 3 + nLocal15] = fLocal16;
            ((float*)g_000000014AAC31A0)[nLocal13 * 3 + nLocal15] = fLocal14;
        }
    }
    int nLocal17 = 0;
    for (; nLocal17 < 10; ++nLocal17)
    {
        int nLocal18 = 0;
        for (; nLocal18 < 6; ++nLocal18)
        {
            Object_14142B990_10* pLocal19 = (Object_14142B990_10*)((Object_14142B990_8*)((Object_14142B990_9*)g_0000000149A01E60 + nLocal17) + nLocal18);
            pLocal19->n00 <<= 16;
            pLocal19->n04 <<= 16;
        }
    }
    int nLocal20 = 4;
    int nLocal21 = 2;
    Object_14142B990_11 tLocal22;
    tLocal22.n00 = 160;
    tLocal22.n04 = 80;
    pArg1->p338 = sub_0000000141430F80(2, (void*)(*(long long*)((char*)&tLocal22 + 0)), 4);
    Object_14142B990_12 tLocal23;
    tLocal23.n00 = 32;
    tLocal23.n04 = 32;
    pArg1->p330 = sub_0000000141430F80(3, (void*)(*(long long*)((char*)&tLocal23 + 0)), 2);
    sub_0000000143EAE3B0((void*)sub_000000014142C000);
}
