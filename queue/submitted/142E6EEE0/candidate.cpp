// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_1406EA920;
struct Object_14101FBF0;
struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_142E6EEE0;
struct Object_142E6EEE0_1;
struct Object_142E6EEE0_2;
struct Object_142E6EEE0_3;
struct Object_142E6EEE0_2;
struct Object_142E6EEE0_5;
struct Object_142E6EEE0_2;
struct Object_142E6EEE0_7;
struct Object_142E6EEE0
{
    long long _unk0x00[2];
};
struct Object_142E6EEE0_1
{
    long long _unk0x00[2];
};
struct Object_142E6EEE0_2
{
    int _unk0x00[3];
};
struct Object_142E6EEE0_3
{
    void* _unk0x00[2];
};
struct Object_142E6EEE0_5
{
    void* _unk0x00[2];
};
struct Object_142E6EEE0_7
{
    void* _unk0x00[2];
};

void* sub_000000014046CED0(Object_14046CED0*, Object_14046CED0_1*, float);   // 0x000000014046CED0
float sub_00000001406EA920(Object_1406EA920*);   // 0x00000001406EA920
void* sub_000000014101FBF0(Object_14101FBF0*, Object_14101FBF0_1*, Object_14101FBF0_2*);   // 0x000000014101FBF0
void* sub_000000014106B7E0(void*, void*, void*);   // 0x000000014106B7E0
void sub_0000000142E6E7A0(void*, void*, void*, void*);   // 0x0000000142E6E7A0

struct Tag_142E6EEE0_tLocal2 { int n00; int n04; int n08; };

// 0x0000000142E6EEE0
void* sub_0000000142E6EEE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142E6EEE0 tLocal1;
    Tag_142E6EEE0_tLocal2 tLocal2;
    sub_0000000142E6E7A0(pArg1, pArg3, &tLocal1, &tLocal2);
    Object_142E6EEE0_3 tLocal3;
    Object_142E6EEE0_2 tLocal4;
    tLocal4 = *(Object_142E6EEE0_2*)sub_000000014101FBF0((Object_14101FBF0*)(&tLocal3), (Object_14101FBF0_1*)(&tLocal1), (Object_14101FBF0_2*)pArg4);
    Object_142E6EEE0_2 tLocal6;
    Object_142E6EEE0_5 tLocal5;
    tLocal6 = *(Object_142E6EEE0_2*)sub_000000014046CED0((Object_14046CED0*)(&tLocal5), (Object_14046CED0_1*)(&tLocal2), sub_00000001406EA920((Object_1406EA920*)(&tLocal4)));
    Object_142E6EEE0_7 tLocal7;
    *(Object_142E6EEE0_2*)pArg2 = *(Object_142E6EEE0_2*)sub_000000014106B7E0(&tLocal7, &tLocal1, &tLocal6);
    return pArg2;
}
