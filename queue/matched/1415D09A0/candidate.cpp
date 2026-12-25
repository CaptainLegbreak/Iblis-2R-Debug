// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415D06F0;
struct Object_1415D0850;
struct Object_1415D09A0;
struct Object_1415D09A0_1;
struct Object_1415D09A0_2;
struct Object_1415D09A0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[2];
};
struct Object_1415D09A0_1
{
    float f00;                          // 0x00
};
struct Object_1415D09A0_2
{
    float f00;                          // 0x00
};

float bcAbs(float);   // 0x000000014041B140
bool bcIsZeroSafe(float);   // 0x0000000140732870
void* sub_00000001415D06F0(Object_1415D06F0*, void**, float);   // 0x00000001415D06F0
void* sub_00000001415D0850(Object_1415D0850*, void**, float);   // 0x00000001415D0850

// 0x00000001415D09A0
float sub_00000001415D09A0(void* pArg1, float fArg2)
{
    float fLocal1 = fArg2;
    Object_1415D09A0 tLocal2;
    tLocal2.n00 = 100;
    int nLocal3 = 0;
    for (; nLocal3 < 100; ++nLocal3)
    {
        float fLocal4 = ((Object_1415D09A0_1*)sub_00000001415D0850((Object_1415D0850*)pArg1, (void**)(&tLocal2.n04), fLocal1))->f00;
        if (!bcIsZeroSafe(fLocal4))
        {
            break;
        }
        float fLocal5 = (((Object_1415D09A0_2*)sub_00000001415D06F0((Object_1415D06F0*)pArg1, (void**)(&tLocal2.n0C), fLocal1))->f00 - fArg2) / fLocal4;
        if (0.00100000005f > bcAbs(fLocal5))
        {
            break;
        }
        fLocal1 -= fLocal5;
    }
    return fLocal1;
}
