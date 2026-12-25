// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143671E00;
struct Object_1451402A0;
struct Object_1451402A0_1;
struct Object_1451402A0_2;
struct Object_1451402A0_3;
struct Object_1451402A0_4;
struct Object_1451402A0_5;
struct Object_1451402A0_6;
struct Object_1451402A0_7;
struct Object_14514CD50_Arg3;
struct Object_14514CD50_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1451402A0_7
{
    char _unk0x00[0x280];
    unsigned char n280;                     // 0x280
};
struct Object_1451402A0_6
{
    void* _unk0x00[3];
};
struct Object_1451402A0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1451402A0_4
{
    void* _unk0x00[2];
};
struct Object_1451402A0_3
{
    void* _unk0x00[3];
};
struct Object_1451402A0_2
{
    void* _unk0x00[3];
};
struct Object_1451402A0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_1451402A0
{
    char _unk0x00[0x78];
    Object_143671E00* p78;                  // 0x78
    char _unk0x80[0x10];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
int sub_0000000143671220(void*, void*);   // 0x0000000143671220
int sub_0000000143671A50(void*, void*);   // 0x0000000143671A50
void* sub_0000000143671E00(Object_143671E00*, int*);   // 0x0000000143671E00
void* sub_0000000145146C40(void*, void*);   // 0x0000000145146C40
void sub_00000001451477B0(void*);   // 0x00000001451477B0
bool sub_0000000145148080(void*, void*);   // 0x0000000145148080
void* sub_0000000145148540(void*);   // 0x0000000145148540
void* sub_0000000145148560(void*);   // 0x0000000145148560
void* sub_000000014514CB70(void*, void*);   // 0x000000014514CB70
void* sub_000000014514CD50(void*, void*, Object_14514CD50_Arg3);   // 0x000000014514CD50
void* sub_000000014514D270(void*, void*);   // 0x000000014514D270
void* sub_000000014514D540(void*, void*, void*);   // 0x000000014514D540
void* sub_000000014514E720(void*);   // 0x000000014514E720

// 0x00000001451402A0
void sub_00000001451402A0(Object_1451402A0* pArg1)
{
    int nLocal1 = (int)sub_000000014514E720(&pArg1->n90);
    sub_0000000143671A50(pArg1->p78, &nLocal1);
    int nLocal2 = 0;
    Object_1451402A0_1* pLocal3;
    while (pLocal3 = (Object_1451402A0_1*)sub_0000000143671E00(pArg1->p78, &nLocal2))
    {
        if (pLocal3->n00 != 1)
            continue;
        sub_0000000143671220(pArg1->p78, pLocal3->p08);
        void* pLocal4 = &pArg1->n90;
        Object_1451402A0_2 tLocal5;
        sub_000000014514D540(pLocal4, &tLocal5, &pLocal3->p08);
        void* pLocal6 = &pArg1->n90;
        Object_1451402A0_3 tLocal7;
        if (sub_0000000145148080(&tLocal5, sub_000000014514CB70(pLocal6, &tLocal7)))
            continue;
        Object_1451402A0_4 tLocal8;
        sub_0000000145146C40(&tLocal8, &((Object_1451402A0_5*)sub_0000000145148560(&tLocal5))->n08);
        void* pLocal9 = &pArg1->n90;
        Object_1451402A0_2 tLocal10;
        tLocal10 = tLocal5;
        Object_1451402A0_6 tLocal11;
        sub_000000014514CD50(pLocal9, &tLocal11, *(Object_14514CD50_Arg3*)(&tLocal10));
        void* pLocal12 = &((Object_1451402A0_7*)sub_0000000145148540(&tLocal8))->n280;
        int nLocal13 = pLocal3->n10;
        sub_0000000140C8D7C0(pLocal12, nLocal13);
        void* pLocal14 = &pArg1->nB0;
        sub_000000014514D270(pLocal14, &pLocal3->p08);
        sub_00000001451477B0(&tLocal8);
    }
}
