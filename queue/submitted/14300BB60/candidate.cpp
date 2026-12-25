// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300BB60;
struct Object_14300BB60_1;
struct Object_14300BB60_2;
struct Object_14300BB60_3;
struct Object_14300BB60_4;
struct Object_14300BB60_5;
struct Object_14300BB60_6;
struct Object_14300BB60_7;
struct Object_14300BB60_8;
struct Object_14300BB60_9;
struct Object_14300BB60_9
{
    void* _unk0x00[8];
};
struct Object_14300BB60_8
{
    char _unk0x00[0x40];
};
struct Object_14300BB60_7
{
    void* _unk0x00[8];
};
struct Object_14300BB60_6
{
    char _unk0x00[0x40];
};
struct Object_14300BB60_5
{
    void* _unk0x00[2];
};
struct Object_14300BB60_4
{
    char _unk0x00[0x10];
};
struct Object_14300BB60_3
{
    void* _unk0x00[2];
};
struct Object_14300BB60_2
{
    char _unk0x00[0x10];
};
struct Object_14300BB60_1
{
    void* _unk0x00[2];
};
struct Object_14300BB60
{
    char _unk0x00[0x10];
};

void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
void* sub_0000000141078270(void*, void*, void*);   // 0x0000000141078270
void* sub_00000001413D5630(void*, void*);   // 0x00000001413D5630
void* sub_00000001414503D0(void*, void*);   // 0x00000001414503D0
void* sub_00000001437999C0(void*, void*);   // 0x00000001437999C0

// 0x000000014300BB60
void sub_000000014300BB60(Object_14300BB60_8* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14300BB60 tLocal1;
    Object_14300BB60_1 tLocal2;
    tLocal1 = *(Object_14300BB60*)sub_00000001437999C0(&tLocal2, pArg2);
    Object_14300BB60_2 tLocal3;
    Object_14300BB60_3 tLocal4;
    tLocal3 = *(Object_14300BB60_2*)sub_00000001414503D0(&tLocal4, pArg4);
    Object_14300BB60_4 tLocal5;
    Object_14300BB60_5 tLocal6;
    tLocal5 = *(Object_14300BB60_4*)sub_0000000141078270(&tLocal6, &tLocal3, &tLocal1);
    Object_14300BB60_6 tLocal7;
    Object_14300BB60_7 tLocal8;
    tLocal7 = *(Object_14300BB60_6*)sub_00000001413D5630(&tLocal8, &tLocal5);
    Object_14300BB60_8 tLocal9;
    Object_14300BB60_9 tLocal10;
    tLocal9 = *(Object_14300BB60_8*)sub_0000000141027E40(&tLocal10, pArg1, &tLocal7);
    *pArg1 = tLocal9;
}
