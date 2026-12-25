// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14383D810;
struct Object_14392B740;
struct Object_143852980;
struct Object_143852980_1;
struct Object_143852980_2;
struct Object_143852980_3;
struct Object_143852980_4;
struct Object_143852980_5;
struct Object_143852980_6;
struct Object_143852980_7;
struct Object_143852980_8;
struct Object_143852980
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_143852980_1
{
    void* _unk0x00[2];
};
struct Object_143852980_2
{
    void* _unk0x00[3];
};
struct Object_143852980_3
{
    void* _unk0x00[7];
};
struct Object_143852980_4
{
    void* _unk0x00[7];
};
struct Object_143852980_6
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
};
struct Object_143852980_5
{
    char _unk0x00[0x2];
    Object_143852980_6 a02[1];
};
struct Object_143852980_7
{
    void* _unk0x00[7];
};
struct Object_143852980_8
{
    void* _unk0x00[8];
};

void* sub_000000014383D810(Object_14383D810*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
void sub_0000000143854A60(void*, void*, void*, void*);   // 0x0000000143854A60
void* sub_0000000143857FE0(void*);   // 0x0000000143857FE0
void sub_00000001438580B0(void*);   // 0x00000001438580B0
void* sub_000000014392B740(Object_14392B740*, int, void*, void*, void*, int, int, double, unsigned char, unsigned char);   // 0x000000014392B740
void sub_000000014392B7E0(void*, void*, void*);   // 0x000000014392B7E0
void sub_000000014392E720(void*, void*);   // 0x000000014392E720

// 0x0000000143852980
void sub_0000000143852980(Object_143852980* pArg1, Object_143852980_5* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->p10)
    {
        Object_143852980_1 tLocal1;
        sub_000000014383D810((Object_14383D810*)(&tLocal1), pArg1->p10, 1);
        sub_0000000143854A60(pArg1->p10, pArg2, pArg3, pArg4);
        sub_000000014383DA70(&tLocal1);
        return;
    }
    void* pLocal2 = (void*)((long long)pArg3 << 3);
    void* pLocal3 = (void*)((long long)pArg4 << 3);
    Object_143852980_2 tLocal4;
    sub_0000000143857FE0(&tLocal4);
    Object_143852980_3 tLocal5;
    sub_000000014392B7E0(&tLocal4, (void*)"R", sub_000000014392B740((Object_14392B740*)(&tLocal5), 1, &((void**)pArg2)[0], pLocal2, pLocal3, 1, 1, 0.0f, 0, 0));
    Object_143852980_4 tLocal6;
    sub_000000014392B7E0(&tLocal4, (void*)"G", sub_000000014392B740((Object_14392B740*)(&tLocal6), 1, &pArg2->a02[0], pLocal2, pLocal3, 1, 1, 0.0f, 0, 0));
    Object_143852980_7 tLocal7;
    sub_000000014392B7E0(&tLocal4, (void*)"B", sub_000000014392B740((Object_14392B740*)(&tLocal7), 1, &pArg2->a02[0].n02, pLocal2, pLocal3, 1, 1, 0.0f, 0, 0));
    Object_143852980_8 tLocal8;
    sub_000000014392B7E0(&tLocal4, (void*)"A", sub_000000014392B740((Object_14392B740*)(&tLocal8), 1, &pArg2->a02[0].n04, pLocal2, pLocal3, 1, 1, 0.0f, 0, 0));
    sub_000000014392E720(pArg1->p08, &tLocal4);
    sub_00000001438580B0(&tLocal4);
}
