// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1439D3D20;
struct Object_1439D3DC0;
struct Object_1439D3DC0_1;
struct Object_1439C9980;
struct Object_1439C9980_1;
struct Object_1439C9980_2;
struct Object_1439C9980
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x4];
    float f0C;                          // 0x0C
};
struct Object_1439C9980_1
{
    long long _unk0x00[2];
};
struct Object_1439C9980_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
Object_1439C9980_1 sub_00000001439C62B0(float, float, float, float);   // 0x00000001439C62B0
// iblis: differs it hands back a struct
void* sub_00000001439D3D20(Object_1439D3D20*, float);   // 0x00000001439D3D20
void* sub_00000001439D3DC0(Object_1439D3DC0*, Object_1439D3DC0_1*);   // 0x00000001439D3DC0
void sub_00000001439D4DD0(void*, void*, void*);   // 0x00000001439D4DD0

// 0x00000001439C9980
void* sub_00000001439C9980(void* pArg1, void* pArg2, void* pArg3, Object_1439C9980_2 tArg4, float fArg5)
{
    Object_1439C9980 tLocal1;
    sub_00000001439D4DD0(&tLocal1, pArg2, pArg3);
    sub_00000001439D3D20((Object_1439D3D20*)(&tLocal1), 0.5f / tLocal1.f0C);
    sub_00000001439D3DC0((Object_1439D3DC0*)(&tLocal1), (Object_1439D3DC0_1*)&(const Object_1439C9980_1&)sub_00000001439C62B0(0.5f, 0.5f, 0.0f, 0.0f));
    tLocal1.f04 = 1.0f - tLocal1.f04;
    tLocal1.f00 *= fArg5;
    tLocal1.f04 *= *(float*)((char*)&fArg5 + 4);
    tLocal1.f00 += tArg4.f00;
    tLocal1.f04 += tArg4.f04;
    sub_00000001403D4670((Object_1403D4670*)pArg1, tLocal1.f00, tLocal1.f04);
    return pArg1;
}
