// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CE06E0_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_142E76FF0;
struct Object_142E76FF0_1;
struct Object_142E76FF0_2;
struct Object_142E76FF0_3;
struct Object_142E76FF0_4;
struct Object_142E76FF0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142E76FF0_1
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_142E76FF0_2
{
    Object_142E76FF0_2() = default; Object_142E76FF0_2(int);
    double f00;                         // 0x00
    float f08;                          // 0x08
    int _unk0x0C;
};
struct Object_142E76FF0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_142E76FF0_4
{
    long long _unk0x00[3];
};

void* sub_0000000141123A90(void*);   // 0x0000000141123A90
void* sub_0000000142CE06E0(Object_142CE06E0_1*);   // 0x0000000142CE06E0
void* sub_0000000142E76E50(void*);   // 0x0000000142E76E50
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes

// 0x0000000142E76FF0
void* sub_0000000142E76FF0(void* pArg1, void* pArg2, Object_142E76FF0* pArg3, float fArg4, float fArg5, void* pArg6)
{
    void* pLocal1 = pArg3->p10;
    Object_142E76FF0_1 tLocal2;
    sub_0000000142F002A0((Object_142F002A0*)pLocal1, (Object_142F002A0_3*)(&tLocal2), 32, 256, 0);
    void* pLocal3 = sub_0000000142E76E50(pArg6);
    Object_142E76FF0_2 tLocal4;
    *(void**)&tLocal4.f00 = sub_0000000141123A90(&pLocal3);
    Object_142E76FF0_3* pLocal5 = (Object_142E76FF0_3*)tLocal2.p08;
    pLocal5->f00 = fArg4;
    pLocal5->f0C = fArg5;
    tLocal4.f08 = 1.33333337f;
    float fLocal6 = *(float*)&*(int*)((char*)&tLocal4 + 0) / *(float*)&*(int*)((char*)&tLocal4 + 4);
    float fLocal7 = (1.0f - 1.33333337f / fLocal6) / 2.0f;
    pLocal5->f04 = -fLocal7 * (fLocal6 / 1.33333337f);
    pLocal5->f08 = 1.0f + fLocal7 * (fLocal6 / 1.33333337f);
    pLocal5->p10 = *(void**)&tLocal4.f00;
    void* pLocal8 = sub_0000000142CE06E0((Object_142CE06E0_1*)(&tLocal4));
    pLocal5->p18 = pLocal8;
    *(Object_142E76FF0_4*)pArg1 = *(Object_142E76FF0_4*)(&tLocal2);
    return pArg1;
}
