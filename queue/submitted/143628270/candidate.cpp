// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14362DE80_1;
struct Object_14362DE80_2;
struct Object_14362DE80_3;
struct Object_14362DE80_4;
struct Object_143636E80_1;
struct Object_143654B00;
struct Object_143628270;
struct Object_143628270_1;
struct alignas(8) Object_143628270_2;
struct Object_143628270_3;
struct Object_143628270_4;
struct Object_143628270_5;
struct Object_143628270_6;
struct Object_143628270_7;
struct Object_143628270_8;
struct Object_143628270_9;
struct alignas(8) Object_143628270_2;
struct Object_143628270
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
};
struct Object_143628270_1
{
    void* _unk0x00[2];
};
struct alignas(8) Object_143628270_2
{
    void* _unk0x00[2];
};
struct Object_143628270_3
{
    Object_143628270_6* p00;            // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
};
struct Object_143628270_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143628270_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143628270_6
{
    void* p00;                          // 0x00
};
struct Object_143628270_7
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143628270_8
{
    Object_143628270_7* p00;            // 0x00
};
struct Object_143628270_9
{
    void* _unk0x00[2];
};
struct Interface_143628270
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
};

void* sub_000000014362D680(void*, void*);   // 0x000000014362D680
void sub_000000014362D7A0(void*, void*);   // 0x000000014362D7A0
void* sub_000000014362DE80(Object_14362DE80_1*, void*, Object_14362DE80_2*, Object_14362DE80_3*, Object_14362DE80_4*);   // 0x000000014362DE80
void sub_0000000143632090(void*, void*);   // 0x0000000143632090
void* sub_0000000143636D70(void*);   // 0x0000000143636D70
void* sub_0000000143636E80(Object_143636E80_1*);   // 0x0000000143636E80
int sub_0000000143653AF0(Object_143628270_2);   // 0x0000000143653AF0
// iblis: differs a struct is passed by value
double sub_0000000143654B00(Object_143654B00*);   // 0x0000000143654B00

// 0x0000000143628270
void sub_0000000143628270(Object_143628270_3* pArg1, Object_143628270* pArg2)
{
    void* pLocal1 = sub_0000000143636E80((Object_143636E80_1*)(&pArg2->n00));
    void* pLocal2 = sub_0000000143636D70(&pArg2->n00);
    sub_0000000143632090(pLocal2, pLocal1);
    Object_143628270_1 tLocal4;
    void* pLocal3 = &tLocal4;
    pArg2->n18 = sub_0000000143653AF0(*(Object_143628270_2*)sub_000000014362D680(pLocal3, &pArg2->n00));
    if (!pArg2->n18)
    {
        return;
    }
    Object_143628270_4* pLocal5 = (Object_143628270_4*)(&pArg1->n40);
    Object_143628270_5* pLocal6 = (Object_143628270_5*)pLocal5;
    void* pLocal7 = &pLocal5->n10;
    for (; pLocal6 != pLocal7; pLocal6 = (Object_143628270_5*)(&pLocal6->n08))
    {
        Object_143628270_8* pLocal8 = (Object_143628270_8*)pLocal6->p00;
        void* pLocal9 = pArg1->p00->p00;
        void* pLocal10 = sub_000000014362DE80((Object_14362DE80_1*)pLocal9, pArg1->p00->p00, (Object_14362DE80_2*)(&pArg1->n20), (Object_14362DE80_3*)(&pArg1->n18), (Object_14362DE80_4*)(&pArg1->n10));
        void* pLocal11 = pLocal8->p00->p08;
        int nLocal12 = pArg2->n18;
        Object_143628270_9 tLocal14;
        void* pLocal13 = &tLocal14;
        Object_143628270_2 tLocal15;
        tLocal15 = *(Object_143628270_2*)sub_000000014362D680(pLocal13, &pArg2->n00);
        ((void (*)(void*, Object_143628270_2, int, void*))pLocal11)(pLocal8, Object_143628270_2(tLocal15), nLocal12, pLocal10);
        if (!pArg2->p28 || sub_0000000143654B00((Object_143654B00*)pLocal10) > sub_0000000143654B00((Object_143654B00*)pArg2->p28))
        {
            if (pArg2->p28)
            {
                void* pLocal16 = pArg1->p00->p00;
                sub_000000014362D7A0(pLocal16, pArg2->p28);
            }
            pArg2->n20 = (unsigned char)((Interface_143628270*)pLocal8)->vf2();
            pArg2->p28 = pLocal10;
        }
        else
        {
            void* pLocal17 = pArg1->p00->p00;
            sub_000000014362D7A0(pLocal17, pLocal10);
        }
    }
}
