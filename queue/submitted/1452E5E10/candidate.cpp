// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452E5E10)(void*, void*, void*, void*);
struct Buffer;
struct Object_1452E5E10;
struct Object_1452E5E10_1;
struct Object_1452E5E10_10;
struct Object_1452E5E10_11;
struct Object_1452E5E10_12;
struct Object_1452E5E10_2;
struct Object_1452E5E10_3;
struct Object_1452E5E10_4;
struct Object_1452E5E10_5;
struct Object_1452E5E10_6;
struct Object_1452E5E10_7;
struct Object_1452E5E10_8;
struct Object_1452E5E10_9;
struct Object_1452E5E10_12
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1452E5E10_11
{
    void* _unk0x00[7];
};
struct Object_1452E5E10_10
{
    char _unk0x00[0x8];
    Fn_1452E5E10 p08;                       // 0x08
};
struct Object_1452E5E10_9
{
    void* _unk0x00[3];
};
struct Object_1452E5E10_8
{
    void* _unk0x00[3];
};
struct Object_1452E5E10_7
{
    void* _unk0x00[7];
};
struct Object_1452E5E10_6
{
    char _unk0x00[0x8];
    Fn_1452E5E10 p08;                       // 0x08
};
struct Object_1452E5E10_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1452E5E10_4
{
    void* _unk0x00[3];
};
struct Object_1452E5E10_3
{
    void* _unk0x00[3];
};
struct Object_1452E5E10_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
};
struct Object_1452E5E10_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    unsigned char n68;                      // 0x68
};
struct Object_1452E5E10
{
    char _unk0x00[0x50];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
void* sub_0000000145250510(void*);   // 0x0000000145250510
bool sub_00000001452E7730(void*, void*);   // 0x00000001452E7730
void* sub_00000001452E7920(void*);   // 0x00000001452E7920
void* sub_00000001452E7950(void*);   // 0x00000001452E7950
void* sub_00000001452E7970(void*);   // 0x00000001452E7970
void* sub_00000001452E8740(void*, void*);   // 0x00000001452E8740
void* sub_00000001452E8AD0(void*, void*);   // 0x00000001452E8AD0
void* sub_00000001452E9240(void*, void*, void*);   // 0x00000001452E9240
void sub_00000001452E9A20(void*, int);   // 0x00000001452E9A20
void* sub_00000001452E9A60(void*, void*);   // 0x00000001452E9A60
void sub_00000001452E9B10(void*, int);   // 0x00000001452E9B10
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60
void* sub_000000014584D230(void*);   // 0x000000014584D230
void sub_000000014584D280(void*);   // 0x000000014584D280

// 0x00000001452E5E10
void sub_00000001452E5E10(Object_1452E5E10_2* pArg1, Object_1452E5E10_1* pArg2)
{
    Object_1452E5E10 tLocal1;
    sub_000000014584D230(&tLocal1);
    sub_00000001452E9B10(&tLocal1, pArg2->n04);
    sub_00000001452E9A20(&tLocal1, pArg2->n08);
    void* pLocal2 = pArg2->p10;
    Buffer tLocal3;
    sub_00000001452E9A60(&tLocal1, sub_0000000145691A60(pLocal2, &tLocal3));
    FreeBuffer(tLocal3);
    Buffer tLocal4;
    sub_0000000145691A60(&tLocal1, &tLocal4);
    if (sub_00000001403975D0(&pArg2->n68))
    {
        void* pLocal5 = &pArg1->n10;
        Object_1452E5E10_3 tLocal6;
        sub_00000001452E8740(pLocal5, &tLocal6);
        Object_1452E5E10_4 tLocal7;
        sub_00000001452E8AD0(pLocal5, &tLocal7);
        for (; sub_00000001452E7730(&tLocal6, &tLocal7); sub_00000001452E7970(&tLocal6))
        {
            Object_1452E5E10_5* pLocal8 = (Object_1452E5E10_5*)sub_00000001452E7950(&tLocal6);
            Object_1452E5E10_6** pLocal9 = (Object_1452E5E10_6**)sub_0000000145250510(&pArg1->n40);
            Fn_1452E5E10 pLocal10 = (*pLocal9)->p08;
            void* pLocal11 = sub_000000014033EFC0(&tLocal4);
            void* pLocal12 = sub_000000014033DF70(&tLocal4);
            Object_1452E5E10_7 tLocal13;
            Object_1452E5E10_7* pLocal14 = &tLocal13;
            void* pLocal15 = sub_0000000145157200(pLocal14, &pLocal8->n28);
            pLocal10(pLocal9, pLocal15, pLocal12, pLocal11);
        }
    }
    else
    {
        void* pLocal16 = &pArg1->n10;
        Object_1452E5E10_8 tLocal17;
        sub_00000001452E9240(pLocal16, &tLocal17, &pArg2->n68);
        void* pLocal18 = &pArg1->n10;
        Object_1452E5E10_9 tLocal19;
        if (sub_00000001452E7730(&tLocal17, sub_00000001452E8AD0(pLocal18, &tLocal19)))
        {
            Object_1452E5E10_10** pLocal20 = (Object_1452E5E10_10**)sub_0000000145250510(&pArg1->n40);
            Fn_1452E5E10 pLocal21 = (*pLocal20)->p08;
            void* pLocal22 = sub_000000014033EFC0(&tLocal4);
            void* pLocal23 = sub_000000014033DF70(&tLocal4);
            Object_1452E5E10_11 tLocal24;
            Object_1452E5E10_11* pLocal25 = &tLocal24;
            void* pLocal26 = sub_0000000145157200(pLocal25, &((Object_1452E5E10_12*)sub_00000001452E7920(&tLocal17))->n28);
            pLocal21(pLocal20, pLocal26, pLocal23, pLocal22);
        }
    }
    FreeBuffer(tLocal4);
    sub_000000014584D280(&tLocal1);
}
