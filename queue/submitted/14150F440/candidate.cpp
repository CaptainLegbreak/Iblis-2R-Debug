// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14150F440;
struct Object_14150F440_1;
struct Object_14150F440_2;
struct Object_14150F440_3;
struct Object_14150F440_4;
struct Object_14150F440_5;
struct Object_14150F440_6;
struct Object_14150F440_7;
struct Object_14150F440_8;
struct Object_14150F440_8
{
    void* _unk0x00[3];
};
struct Object_14150F440_7
{
    void* _unk0x00[3];
};
struct Object_14150F440_6
{
    void* _unk0x00[4];
};
struct Object_14150F440_5
{
    void* _unk0x00[3];
};
struct Object_14150F440_4
{
    void* _unk0x00[3];
};
struct Object_14150F440_3
{
    void* _unk0x00[3];
};
struct Object_14150F440_2
{
    void* _unk0x00[3];
};
struct Object_14150F440_1
{
    void* _unk0x00[2];
};
struct Object_14150F440
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_00000001406DD980(void*);   // 0x00000001406DD980
void* sub_00000001406DE200(void*, void*, void*, void*);   // 0x00000001406DE200
void* sub_00000001406E25F0(void*, void*);   // 0x00000001406E25F0
void* sub_00000001406E3060(void*);   // 0x00000001406E3060
void sub_00000001406E4840(void*);   // 0x00000001406E4840
void* sub_00000001406EAC90(void*, void*);   // 0x00000001406EAC90
void* sub_00000001406EBA90(void*, void*);   // 0x00000001406EBA90
void* sub_00000001406EBC00(void*, void*, void*, void*);   // 0x00000001406EBC00
void sub_0000000141507950(void*);   // 0x0000000141507950

// 0x000000014150F440
void sub_000000014150F440(Object_14150F440* pArg1)
{
    void* pLocal1 = pArg1->p08;
    Object_14150F440_1 tLocal2;
    sub_00000001406E3060(&tLocal2);
    sub_0000000141507950(&tLocal2);
    Object_14150F440_2 tLocal3;
    Object_14150F440_2* pLocal4 = &tLocal3;
    Object_14150F440_3 tLocal5;
    void* pLocal6 = sub_00000001406E25F0(pLocal4, sub_00000001406EBA90(pLocal1, &tLocal5));
    Object_14150F440_4 tLocal7;
    Object_14150F440_4* pLocal8 = &tLocal7;
    void* pLocal9 = sub_00000001406DD980(&tLocal2);
    Object_14150F440_5 tLocal10;
    Object_14150F440_5* pLocal11 = &tLocal10;
    void* pLocal12 = sub_00000001406EBA90(pLocal1, pLocal11);
    Object_14150F440_6 tLocal13;
    Object_14150F440_6* pLocal14 = &tLocal13;
    void* pLocal15 = sub_00000001406EAC90(pLocal1, pLocal14);
    Object_14150F440_7 tLocal16;
    void* pLocal17 = sub_00000001406E25F0(pLocal8, sub_00000001406DE200(&tLocal16, pLocal15, pLocal12, pLocal9));
    Object_14150F440_8 tLocal18;
    sub_00000001406EBC00(pLocal1, &tLocal18, pLocal17, pLocal6);
    sub_00000001406E4840(&tLocal18);
    sub_00000001406E4840(&tLocal16);
    sub_00000001406E4840(&tLocal5);
}
