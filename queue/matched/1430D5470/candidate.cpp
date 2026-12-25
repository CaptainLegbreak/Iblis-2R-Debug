// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430D5470;
struct Object_1430D5470_1;
struct Object_1430D5470_2;
struct Object_1430D5470_3;
struct Object_1430D5470_4;
struct Object_1430D5470_5;
struct Object_1430D5470_6;
struct Object_1430D5470_7;
struct Object_1430D5470_8;
struct Object_1430D5470_8
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_1430D5470_7
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_1430D5470_6
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_1430D5470_5
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_1430D5470_4
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1430D5470_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1430D5470_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
};
struct Object_1430D5470_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xD7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x37];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x37];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x37];
    unsigned char n1B0;                     // 0x1B0
};
struct Object_1430D5470
{
    Object_1430D5470_1* p00;                // 0x00
    Object_1430D5470_3* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000142B75FD0(void*);   // 0x0000000142B75FD0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF5390(void*, void*);   // 0x0000000142EF5390
void sub_0000000142EF5450(void*, int, void*);   // 0x0000000142EF5450
void sub_0000000142EF54B0(void*, int, void*, int, int);   // 0x0000000142EF54B0
void sub_0000000142EF5820(void*, int, int, int);   // 0x0000000142EF5820
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
void* sub_00000001430D8D90(void*, void*);   // 0x00000001430D8D90
void sub_00000001430DAAD0(void*, void*);   // 0x00000001430DAAD0
void* sub_00000001430DC4E0(void*);   // 0x00000001430DC4E0
void* sub_00000001430DC500(void*);   // 0x00000001430DC500
void* sub_00000001430DD110(void*);   // 0x00000001430DD110
void* sub_00000001430DD130(void*);   // 0x00000001430DD130

// 0x00000001430D5470
void sub_00000001430D5470(Object_1430D5470* pArg1, void** pArg2)
{
    void* pLocal1 = *pArg2;
    sub_0000000142EF4E30(pLocal1, -1, (char const*)pArg1->p00->p00);
    void* pLocal2 = *pArg2;
    void* pLocal3 = sub_0000000142B75FD0(&pArg1->p00->n18);
    sub_0000000142EF5390(pLocal2, pLocal3);
    void* pLocal4 = &pArg1->p00->n30;
    Object_1430D5470_2* pLocal5 = (Object_1430D5470_2*)sub_00000001430DC500(pLocal4);
    for (Object_1430D5470_2* pLocal6 = (Object_1430D5470_2*)sub_00000001430DD130(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_1430D5470_2* pLocal7 = pLocal5;
        void* pLocal8 = pArg1->p08->p10;
        Object_1430D5470_4 tLocal9;
        sub_0000000142F002A0(pLocal8, &tLocal9, pLocal7->n04, 256, 0);
        void* pLocal10 = &pLocal7->n08;
        sub_00000001430DAAD0(pLocal10, tLocal9.p08);
        void* pLocal11 = *pArg2;
        sub_0000000142EF54B0(pLocal11, pLocal7->n00, tLocal9.p00, tLocal9.n10, pLocal7->n04);
    }
    void* pLocal12 = &pArg1->p00->n108;
    Object_1430D5470_5* pLocal13 = (Object_1430D5470_5*)sub_00000001430DC4E0(pLocal12);
    for (Object_1430D5470_5* pLocal14 = (Object_1430D5470_5*)sub_00000001430DD110(pLocal12); pLocal13 != pLocal14; ++pLocal13)
    {
        Object_1430D5470_5* pLocal15 = pLocal13;
        void* pLocal16 = *pArg2;
        sub_0000000142EF5450(pLocal16, pLocal15->n00, pLocal15->p08);
    }
    void* pLocal17 = &pArg1->p00->n140;
    Object_1430D5470_6* pLocal18 = (Object_1430D5470_6*)sub_00000001430DC4E0(pLocal17);
    for (Object_1430D5470_6* pLocal19 = (Object_1430D5470_6*)sub_00000001430DD110(pLocal17); pLocal18 != pLocal19; ++pLocal18)
    {
        Object_1430D5470_6* pLocal20 = pLocal18;
        void* pLocal21 = *pArg2;
        sub_0000000142EF5450(pLocal21, pLocal20->n00, pLocal20->p08);
    }
    void* pLocal22 = &pArg1->p00->n178;
    Object_1430D5470_7* pLocal23 = (Object_1430D5470_7*)sub_00000001430DC4E0(pLocal22);
    for (Object_1430D5470_7* pLocal24 = (Object_1430D5470_7*)sub_00000001430DD110(pLocal22); pLocal23 != pLocal24; ++pLocal23)
    {
        Object_1430D5470_7* pLocal25 = pLocal23;
        void* pLocal26 = *pArg2;
        sub_0000000142EF5450(pLocal26, pLocal25->n00, pLocal25->p08);
    }
    void* pLocal27 = &pArg1->p00->n1B0;
    Object_1430D5470_8* pLocal28 = (Object_1430D5470_8*)sub_00000001430DC4E0(pLocal27);
    for (Object_1430D5470_8* pLocal29 = (Object_1430D5470_8*)sub_00000001430DD110(pLocal27); pLocal28 != pLocal29; ++pLocal28)
    {
        Object_1430D5470_8* pLocal30 = pLocal28;
        void* pLocal31 = *pArg2;
        sub_0000000142EF5450(pLocal31, pLocal30->n00, pLocal30->p08);
    }
    void* pLocal32 = *pArg2;
    void* pLocal33 = pArg1->p10;
    int nLocal34 = *(int*)sub_00000001430D8D90(pLocal33, (void*)2);
    void* pLocal35 = pArg1->p10;
    int nLocal36 = *(int*)sub_00000001430D8D90(pLocal35, (void*)1);
    void* pLocal37 = pArg1->p10;
    int nLocal38 = *(int*)sub_00000001430D8D90(pLocal37, nullptr);
    sub_0000000142EF5820(pLocal32, nLocal38, nLocal36, nLocal34);
    sub_0000000142EF4D80(*pArg2);
}
