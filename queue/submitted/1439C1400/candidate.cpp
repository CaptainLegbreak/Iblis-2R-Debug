// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D4820_1;
struct Object_1439C1400;
struct Object_1439C1400_1;
struct Object_1439C1400_1
{
    void* _unk0x00[2];
};
struct Object_1439C1400
{
    Object_1439C1400() = default; Object_1439C1400(int);
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14, _unk0x18, _unk0x1C;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24, _unk0x28, _unk0x2C;
    float f30, f34, f38;                // 0x30
};

void* sub_00000001439D3C20(void*, void*);   // 0x00000001439D3C20
float sub_00000001439D44B0(void*);   // 0x00000001439D44B0
void* sub_00000001439D4820(Object_1439D4820_1*);   // 0x00000001439D4820
extern "C" float sqrtf(float);
extern "C" float atan2f(float, float);

// 0x00000001439C1400
void sub_00000001439C1400(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1439C1400 tLocal1;
    sub_00000001439D3C20(&tLocal1, pArg1);
    ((float*)pArg4)[0] = sub_00000001439D44B0(&tLocal1);
    ((float*)pArg4)[1] = sub_00000001439D44B0(&tLocal1.n10);
    ((float*)pArg4)[2] = sub_00000001439D44B0(&tLocal1.n20);
    sub_00000001439D4820((Object_1439D4820_1*)(&tLocal1));
    ((float*)pArg3)[0] = 57.2957764f * atan2f(((float*)(&((Object_1439C1400_1*)&tLocal1)[1]))[2], ((float*)(&((Object_1439C1400_1*)&tLocal1)[2]))[2]);
    float fLocal2 = sqrtf(((float*)(&((Object_1439C1400_1*)&tLocal1)[1]))[2] * ((float*)(&((Object_1439C1400_1*)&tLocal1)[1]))[2] + ((float*)(&((Object_1439C1400_1*)&tLocal1)[2]))[2] * ((float*)(&((Object_1439C1400_1*)&tLocal1)[2]))[2]);
    float fLocal3 = -((float*)(&((Object_1439C1400_1*)&tLocal1)[0]))[2];
    ((float*)pArg3)[1] = 57.2957764f * atan2f(fLocal3, fLocal2);
    ((float*)pArg3)[2] = 57.2957764f * atan2f(((float*)(&((Object_1439C1400_1*)&tLocal1)[0]))[1], ((float*)(&((Object_1439C1400_1*)&tLocal1)[0]))[0]);
    ((float*)pArg2)[0] = tLocal1.f30;
    ((float*)pArg2)[1] = tLocal1.f34;
    ((float*)pArg2)[2] = tLocal1.f38;
}
