// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1451990A0)(void*, void*, void*, void*, void*);
typedef void* (*Fn_1451990A0_1)(void*, void*, void*, void*);
struct Buffer;
struct Object_1451990A0;
struct Object_1451990A0_1;
struct Object_1451990A0_10;
struct Object_1451990A0_11;
struct Object_1451990A0_12;
struct Object_1451990A0_13;
struct Object_1451990A0_2;
struct Object_1451990A0_3;
struct Object_1451990A0_4;
struct Object_1451990A0_5;
struct Object_1451990A0_6;
struct Object_1451990A0_7;
struct Object_1451990A0_8;
struct Object_1451990A0_9;
struct Object_1451990A0_13
{
    void* _unk0x00[2];
};
struct Object_1451990A0_12
{
    void* _unk0x00[7];
};
struct Object_1451990A0_11
{
    void* _unk0x00[2];
};
struct Object_1451990A0_10
{
    void* _unk0x00[2];
};
struct Object_1451990A0_9
{
    char _unk0x00[0x8];
    Fn_1451990A0_1 p08;                     // 0x08
};
struct Object_1451990A0_8
{
    void* _unk0x00[2];
};
struct Object_1451990A0_7
{
    void* _unk0x00[2];
};
struct Object_1451990A0_6
{
    void* _unk0x00[2];
};
struct Object_1451990A0_5
{
    char _unk0x00[0x8];
    Fn_1451990A0 p08;                       // 0x08
};
struct Object_1451990A0_4
{
    void* _unk0x00[2];
};
struct Object_1451990A0_3
{
    void* _unk0x00[2];
};
struct Object_1451990A0_2
{
    char _unk0x00[0x10];
    Object_1451990A0_5** p10;               // 0x10
    char _unk0x18[0x1C8];
    Object_1451990A0* p1E0;                 // 0x1E0
};
struct Object_1451990A0_1
{
    char _unk0x00[0x8];
    Object_1451990A0_2* p08;                // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
};
struct Object_1451990A0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140583010(void*, void*);   // 0x0000000140583010
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515EF10(void*, void*);   // 0x000000014515EF10
void* sub_0000000145161B30(void*, void*, void*);   // 0x0000000145161B30
void sub_0000000145169500(void*);   // 0x0000000145169500
void sub_000000014517B520(void*);   // 0x000000014517B520
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_0000000145187340(void*, void*, void*, void*);   // 0x0000000145187340
void sub_00000001451873A0(void*, void*, void*, void*, void*);   // 0x00000001451873A0
void* sub_000000014518B970(void*, void*, void*);   // 0x000000014518B970
void* sub_000000014518F360(void*, void*);   // 0x000000014518F360
void* sub_0000000145191940(void*);   // 0x0000000145191940
void* sub_00000001451941D0(void*, void*);   // 0x00000001451941D0
void* sub_0000000145308B50(void*, unsigned char, void*, void*, void*);   // 0x0000000145308B50

// 0x00000001451990A0
void sub_00000001451990A0(Object_1451990A0_1* pArg1, Object_1451990A0_9** pArg2, void* pArg3)
{
    Object_1451990A0* pLocal1 = (Object_1451990A0*)(&pArg1->p08->p1E0->n01);
    pArg1->p08->p1E0 = pLocal1;
    Buffer tLocal2;
    void* pLocal3 = sub_000000014376FAD0(&tLocal2, pLocal1);
    Buffer tLocal4;
    void* pLocal5 = sub_0000000140583050(sub_000000014515EF10(pArg3, &tLocal4), (void*)"#");
    Buffer tLocal6;
    sub_0000000140335390(&tLocal6, sub_0000000140583010(pLocal5, pLocal3));
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal2);
    Object_1451990A0_3 tLocal7;
    sub_0000000145191940(&tLocal7);
    Object_1451990A0_2* pLocal8 = pArg1->p08;
    Object_1451990A0_4 tLocal9;
    sub_0000000145187340(pLocal8, &tLocal9, &pArg1->n10, &tLocal6);
    if (pArg1->n38)
    {
        if (pArg1->p08->p10)
        {
        }
        else
        {
            sub_0000000145039870((void*)"ASSERT(m_server.m_tls)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\HttpMongoose.cpp", 282);
            sub_0000000144FEBC80();
        }
        Object_1451990A0_5** pLocal10 = pArg1->p08->p10;
        Fn_1451990A0 pLocal11 = (*pArg1->p08->p10)->p08;
        Object_1451990A0_6 tLocal12;
        Object_1451990A0_6* pLocal13 = &tLocal12;
        Object_1451990A0_7 tLocal14;
        void* pLocal15 = sub_000000014518B970(pLocal13, sub_000000014518F360(&tLocal14, &tLocal9), nullptr);
        void* pLocal16 = pArg3;
        Object_1451990A0_8 tLocal17;
        sub_00000001451941D0(&tLocal7, pLocal11(pLocal10, &tLocal17, pArg2, pLocal16, pLocal15));
        sub_000000014517B5E0(&tLocal17);
        sub_000000014517B520(&tLocal14);
    }
    else if (pArg1->n39)
    {
        Object_1451990A0_10 tLocal18;
        sub_00000001451941D0(&tLocal7, sub_0000000145308B50(&tLocal18, pArg1->n39, pArg2, pArg3, &tLocal9));
        sub_000000014517B5E0(&tLocal18);
    }
    else
    {
        Fn_1451990A0_1 pLocal19 = (*pArg2)->p08;
        Object_1451990A0_11 tLocal20;
        Object_1451990A0_11* pLocal21 = &tLocal20;
        void* pLocal22 = sub_0000000145161B30(pLocal21, &tLocal9, nullptr);
        Object_1451990A0_12 tLocal23;
        Object_1451990A0_12* pLocal24 = &tLocal23;
        void* pLocal25 = sub_0000000145157200(pLocal24, pArg3);
        Object_1451990A0_13 tLocal26;
        sub_00000001451941D0(&tLocal7, pLocal19(pArg2, &tLocal26, pLocal25, pLocal22));
        sub_000000014517B5E0(&tLocal26);
    }
    Object_1451990A0_2* pLocal27 = pArg1->p08;
    sub_00000001451873A0(pLocal27, &pArg1->n10, &tLocal6, &tLocal7, &tLocal9);
    sub_0000000145169500(&tLocal9);
    sub_000000014517B5E0(&tLocal7);
    FreeBuffer(tLocal6);
    sub_0000000145157E50(pArg3);
}
