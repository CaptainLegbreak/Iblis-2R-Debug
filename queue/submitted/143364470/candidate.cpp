// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143364470;
struct Object_143364470_1;
struct Object_143364470;
struct Object_143364470
{
    void* _unk0x00[2];
};
struct Object_143364470_1
{
    void* _unk0x00[2];
};

void sub_000000014336F0B0(void*, void*);   // 0x000000014336F0B0
void* sub_00000001433780D0(void*, void*, void*);   // 0x00000001433780D0

// 0x0000000143364470
void sub_0000000143364470(void* pArg1, void* pArg2)
{
    Object_143364470_1 tLocal1;
    Object_143364470 tLocal2;
    tLocal2 = *(Object_143364470*)sub_00000001433780D0(&tLocal1, pArg1, pArg2);
    sub_000000014336F0B0(pArg1, &tLocal2);
}
