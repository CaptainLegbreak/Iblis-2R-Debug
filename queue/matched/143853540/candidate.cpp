// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_14383D810;
struct Object_14392B740;
struct Object_143853540;
struct Object_143853540_1;
struct Object_143853540_2;
struct Object_143853540_3;
struct Object_143853540_4;
struct Object_143853540_5;
struct Object_143853540_6;
struct Object_143853540_7;
struct Object_143853540_8;
struct Object_143853540_9;
struct Object_143853540_10;
struct Object_143853540_11;
struct Object_143853540_12;
struct Object_143853540_13;
struct Object_143853540
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_143853540_1
{
    void* _unk0x00[2];
};
struct Object_143853540_2
{
    void* _unk0x00[3];
};
struct Object_143853540_3
{
    long long _unk0x00[5];
};
struct Object_143853540_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143853540_5
{
    void* _unk0x00[7];
};
struct Object_143853540_6
{
    long long _unk0x00[5];
};
struct Object_143853540_7
{
    void* _unk0x00[7];
};
struct Object_143853540_9
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
};
struct Object_143853540_8
{
    char _unk0x00[0x2];
    Object_143853540_9 a02[1];
};
struct Object_143853540_10
{
    long long _unk0x00[5];
};
struct Object_143853540_11
{
    void* _unk0x00[7];
};
struct Object_143853540_12
{
    long long _unk0x00[5];
};
struct Object_143853540_13
{
    void* _unk0x00[7];
};

void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_000000014383D810(Object_14383D810*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
void* sub_00000001438445D0(void*, void*, void*);   // 0x00000001438445D0
void sub_0000000143855A60(void*, void*, void*, void*, void*);   // 0x0000000143855A60
void* sub_0000000143857FE0(void*);   // 0x0000000143857FE0
void sub_00000001438580B0(void*);   // 0x00000001438580B0
void* sub_000000014392B740(Object_14392B740*, int, void*, void*, void*, int, int, double, unsigned char, unsigned char);   // 0x000000014392B740
void sub_000000014392B8E0(void*, void*, void*);   // 0x000000014392B8E0
void sub_0000000143937E80(void*, void*);   // 0x0000000143937E80

// 0x0000000143853540
void sub_0000000143853540(Object_143853540* pArg1, Object_143853540_8* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->p10)
    {
        Object_143853540_1 tLocal1;
        sub_000000014383D810((Object_14383D810*)(&tLocal1), pArg1->p10, 1);
        sub_0000000143855A60(pArg1->p10, pArg2, pArg3, pArg4, &pArg1->n18);
        sub_000000014383DA70(&tLocal1);
        return;
    }
    void* pLocal2 = (void*)((long long)pArg3 << 3);
    void* pLocal3 = (void*)((long long)pArg4 << 3);
    Object_143853540_2 tLocal4;
    sub_0000000143857FE0(&tLocal4);
    Object_143853540_3 tLocal5;
    Object_143853540_5 tLocal6;
    sub_000000014392B8E0(&tLocal4, sub_00000001438445D0(&tLocal5, &pArg1->n18, (void*)"R"), &((Object_143853540_4*)sub_000000014392B740((Object_14392B740*)(&tLocal6), 1, &((void**)pArg2)[0], pLocal2, pLocal3, 1, 1, 0.0f, 0, 0))->n00);
    sub_0000000140886B70((Object_140886B70*)(&tLocal5));
    Object_143853540_6 tLocal7;
    Object_143853540_7 tLocal8;
    sub_000000014392B8E0(&tLocal4, sub_00000001438445D0(&tLocal7, &pArg1->n18, (void*)"G"), &((Object_143853540_4*)sub_000000014392B740((Object_14392B740*)(&tLocal8), 1, &pArg2->a02[0], pLocal2, pLocal3, 1, 1, 0.0f, 0, 0))->n00);
    sub_0000000140886B70((Object_140886B70*)(&tLocal7));
    Object_143853540_11 tLocal10;
    Object_143853540_10 tLocal9;
    sub_000000014392B8E0(&tLocal4, sub_00000001438445D0(&tLocal9, &pArg1->n18, (void*)"B"), &((Object_143853540_4*)sub_000000014392B740((Object_14392B740*)(&tLocal10), 1, &pArg2->a02[0].n02, pLocal2, pLocal3, 1, 1, 0.0f, 0, 0))->n00);
    sub_0000000140886B70((Object_140886B70*)(&tLocal9));
    Object_143853540_12 tLocal11;
    Object_143853540_13 tLocal12;
    sub_000000014392B8E0(&tLocal4, sub_00000001438445D0(&tLocal11, &pArg1->n18, (void*)"A"), &((Object_143853540_4*)sub_000000014392B740((Object_14392B740*)(&tLocal12), 1, &pArg2->a02[0].n04, pLocal2, pLocal3, 1, 1, 1.0, 0, 0))->n00);
    sub_0000000140886B70((Object_140886B70*)(&tLocal11));
    sub_0000000143937E80(pArg1->p08, &tLocal4);
    sub_00000001438580B0(&tLocal4);
}
