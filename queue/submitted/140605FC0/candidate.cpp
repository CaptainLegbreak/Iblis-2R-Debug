// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140605DF0_6;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct UNIT;
struct Object_140605FC0;
struct Object_140605FC0;
struct Object_140605FC0_2;
struct Object_140605FC0_3;
struct Object_140605FC0
{
    int _unk0x00[3];
};
struct Object_140605FC0_2
{
    Object_140605FC0_2() = default; Object_140605FC0_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    int _unk0x1C;
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_140605FC0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140605DF0(void*, Object_140605DF0_6*);   // 0x0000000140605DF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F7770(Object_1409F7770*, Object_1409F7770_1*);   // 0x00000001409F7770
int D2SoundGetAttenuationMode();   // 0x000000014155D060

// 0x0000000140605FC0
void SOUNDINST_GetSoundOffset(void* pArg1, int nArg2, int nArg3, Object_140605FC0_3* pArg4)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal1)
    {
        Object_140605FC0 tLocal2 = {};
        *(Object_140605FC0*)pArg4 = tLocal2;
        return;
    }
    Object_140605FC0_2 tLocal3;
    sub_00000001409F7770((Object_1409F7770*)pLocal1, (Object_1409F7770_1*)(&tLocal3.n20));
    sub_00000001409F7770((Object_1409F7770*)pArg1, (Object_1409F7770_1*)(&tLocal3));
    if (UnitGetType((UNIT*)pArg1) == 3 && nArg3 & 3)
    {
        sub_0000000140605DF0(pArg1, (Object_140605DF0_6*)(&tLocal3));
    }
    if (!D2SoundGetAttenuationMode())
    {
        tLocal3.n08 = 0;
        tLocal3.f0C = 0.0f;
        if (nArg2 == 0xA27)
        {
            tLocal3.n08 = 1;
            tLocal3.f0C = -0.5f;
        }
        if (tLocal3.n08 == 1)
        {
            tLocal3.f10 = (float)tLocal3.n20;
            tLocal3.f14 = (float)tLocal3.n24;
            float fLocal4 = (float)tLocal3.n00;
            float fLocal5 = (float)tLocal3.n04;
            float fLocal6 = tLocal3.f0C;
            tLocal3.f18 = (tLocal3.f10 / fLocal6 + tLocal3.f14 + fLocal6 * fLocal4 - fLocal5) / (fLocal6 + 1.0f / fLocal6);
            float fLocal7 = -tLocal3.f18 / fLocal6 + tLocal3.f10 / fLocal6 + tLocal3.f14;
            tLocal3.n00 = (int)tLocal3.f18;
            tLocal3.n04 = (int)fLocal7;
        }
    }
    pArg4->f00 = (float)(tLocal3.n00 - tLocal3.n20);
    pArg4->f04 = (float)(tLocal3.n04 - tLocal3.n24);
    pArg4->f08 = 0.0f;
}
