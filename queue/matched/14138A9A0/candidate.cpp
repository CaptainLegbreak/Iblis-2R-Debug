// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E85A0;
struct Object_14113DB50_1;
struct Object_14138A9A0;
struct Object_14138A9A0_1;
struct Object_14138A9A0_2;
struct Object_14138A9A0_3;
struct Object_14138A9A0_4;
struct Object_14138A9A0_5;
struct Object_14138A9A0_6;
struct Object_14138A9A0_7;
struct Object_14138A9A0_7
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_14138A9A0_6
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_14138A9A0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14138A9A0_4
{
    char _unk0x00[0x10];
};
struct Object_14138A9A0_3
{
    char _unk0x00[0x10];
};
struct Object_14138A9A0_2
{
    char _unk0x00[0x60];
};
struct Object_14138A9A0_1
{
    char _unk0x00[0x10];
};
struct Object_14138A9A0
{
    Object_14113DB50_1* p00;                // 0x00
    void** p08;                             // 0x08
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140396840(void*);   // 0x0000000140396840
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
float sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406E85A0(Object_1406E85A0*);   // 0x00000001406E85A0
void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_000000014106B380(void*);   // 0x000000014106B380
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_000000014106F540(void*);   // 0x000000014106F540
void* sub_000000014113DB50(Object_14113DB50_1*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
void* sub_000000014113E670(int);   // 0x000000014113E670
void* sub_000000014128DA20(void*, int);   // 0x000000014128DA20
void* sub_000000014128DB50(void*, int);   // 0x000000014128DB50
void* sub_00000001413AD7F0(void*);   // 0x00000001413AD7F0
int sub_00000001413AD830(void*);   // 0x00000001413AD830
void* sub_00000001413AD8A0(void*, void*);   // 0x00000001413AD8A0
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0

// 0x000000014138A9A0
void sub_000000014138A9A0(Object_14138A9A0* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014113E670(nArg2);
    Object_14113DB50_1* pLocal2 = pArg1->p00;
    Object_14138A9A0_1 tLocal3;
    sub_000000014113DB50(pLocal2, &tLocal3, pLocal1, 1, 0);
    Object_14138A9A0_2 tLocal4;
    sub_00000001405715E0(&tLocal4);
    if (sub_00000001410495A0(&tLocal3, nullptr))
    {
        void* pLocal5 = sub_000000014067B010(&tLocal3);
        Object_14138A9A0_3 tLocal6;
        sub_00000001413ADA80(pLocal5, &tLocal6);
        if (sub_000000014106B380(&tLocal6))
            sub_0000000140BC8B50(&tLocal4, sub_000000014106F540(sub_000000014106B440(&tLocal6)));
        sub_0000000141066C60(&tLocal6);
    }
    if (sub_00000001403975D0(&tLocal4))
        sub_00000001404109E0(&tLocal4, (void*)"Entity#%d", nArg2);
    sub_000000014294E2D0((void*)"%s%s", pArg4, sub_000000014033DC20(&tLocal4));
    int nLocal7 = sub_00000001413AD830(pArg3);
    Object_14138A9A0_4 tLocal8;
    void* pLocal9 = sub_0000000140396840(sub_00000001413AD8A0(pArg3, &tLocal8));
    sub_000000014294E2D0((void*)"%s  State   : %s (%d)", pArg4, pLocal9, nLocal7);
    void* pLocal10 = *pArg1->p08;
    void* pLocal11 = sub_000000014128DB50(pLocal10, nArg2);
    if (pLocal11)
    {
        void* pLocal12 = *pArg1->p08;
        Object_14138A9A0_5* pLocal13 = (Object_14138A9A0_5*)sub_000000014128DA20(pLocal12, nArg2);
        if (pLocal13)
        {
            Object_1406E85A0* pLocal14 = (Object_1406E85A0*)(&pLocal13->n08);
            sub_000000014294E2D0((void*)"%s  Anim    : %s", pArg4, &((Object_14138A9A0_6*)sub_00000001413AD7F0(pLocal14))->n04);
            sub_000000014294E2D0((void*)"%s  Timeline: %s", pArg4, &((Object_14138A9A0_7*)sub_00000001406E85A0(pLocal14))->n04);
        }
    }
    sub_0000000140572060(&tLocal4);
    sub_0000000140679190(&tLocal3);
}
