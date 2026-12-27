// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406EA920;
struct Object_14101FBF0;
struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_142E6EFE0;
struct Object_142E6EFE0_1;
struct Object_142E6EFE0_2;
struct Object_142E6EFE0_3;
struct Object_142E6EFE0_4;
struct Object_142E6EFE0_3;
struct Object_142E6EFE0
{
    char _unk0x00[0x150];
    float f150;                         // 0x150
    float f154;                         // 0x154
};
struct Object_142E6EFE0_1
{
    int _unk0x00[3];
};
struct Object_142E6EFE0_2
{
    int _unk0x00[3];
};
struct Object_142E6EFE0_3
{
    int _unk0x00[3];
};
struct Object_142E6EFE0_4
{
    void* _unk0x00[2];
};

void* sub_000000014040E800(void*, void*);   // 0x000000014040E800
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_00000001406EA920(Object_1406EA920*);   // 0x00000001406EA920
void* sub_000000014101FBF0(Object_14101FBF0*, Object_14101FBF0_1*, Object_14101FBF0_2*);   // 0x000000014101FBF0
void sub_0000000142E6EEE0(void*, void*, void*, void*);   // 0x0000000142E6EEE0
// iblis: differs the types here are placeholders, and the code is the same

extern char g_0000000147A97E38[];   // 0x0000000147A97E38

// 0x0000000142E6EFE0
float sub_0000000142E6EFE0(Object_142E6EFE0* pArg1, void* pArg2)
{
    float fLocal1 = pArg1->f150 * 0.5f;
    float fLocal2 = pArg1->f154 * 0.5f;
    Object_142E6EFE0_1 tLocal3;
    sub_0000000142E6EEE0(pArg1, &tLocal3, &fLocal1, pArg2);
    void* pLocal4 = sub_000000014040E800(&fLocal1, g_0000000147A97E38);
    Object_142E6EFE0_2 tLocal5;
    sub_0000000142E6EEE0(pArg1, &tLocal5, &pLocal4, pArg2);
    Object_142E6EFE0_4 tLocal6;
    Object_142E6EFE0_3 tLocal7;
    tLocal7 = *(Object_142E6EFE0_3*)sub_000000014101FBF0((Object_14101FBF0*)(&tLocal6), (Object_14101FBF0_1*)(&tLocal3), (Object_14101FBF0_2*)(&tLocal5));
    return sub_00000001406EA920((Object_1406EA920*)(&tLocal7));
}
