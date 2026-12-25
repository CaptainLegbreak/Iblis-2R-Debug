// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F0B60;
struct Object_143860770;
struct Object_1438608E0;
struct Object_14393F020;
struct Object_14393B4D0;
struct Object_14393B4D0_1;
struct Object_143860770
{
    Object_143860770(void*);   // 0x0000000143860770
    Object_143860770(const Object_143860770&);
    void* _unk0x00[4];
};
struct Object_14393B4D0
{
    long long _unk0x00[8];
};
struct Object_14393B4D0_1
{
    void* _unk0x00[2];
};

void* sub_00000001431F0B60(Object_1431F0B60*, float, float, float);   // 0x00000001431F0B60
void* sub_000000014385F3D0(void*, Object_143860770, float);   // 0x000000014385F3D0
// iblis: differs an object is passed by value
void* sub_00000001438608E0(Object_1438608E0*, int);   // 0x00000001438608E0
void* sub_000000014393F020(Object_14393F020*, void*, float);   // 0x000000014393F020

// 0x000000014393B4D0
void* sub_000000014393B4D0(void* pArg1, void* pArg2)
{
    Object_14393B4D0 tLocal1;
    sub_000000014385F3D0(&tLocal1, Object_143860770(pArg2), 1.0f);
    Object_14393B4D0_1 tLocal2;
    sub_000000014393F020((Object_14393F020*)sub_00000001431F0B60((Object_1431F0B60*)(&tLocal2), ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), 0))[1], ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), 1))[1], ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), 2))[1]), pArg1, ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), 0))[1] + ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), 1))[1] + ((float*)sub_00000001438608E0((Object_1438608E0*)(&tLocal1), 2))[1]);
    return pArg1;
}
