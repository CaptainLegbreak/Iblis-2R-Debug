// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D07C80;
struct Object_143D07C80_2;
struct Object_143C861B0;
struct Object_143C861B0;
struct Object_143C861B0_2;
struct Object_143C861B0;
struct Object_143C861B0_4;
struct Object_143C861B0_5;
struct Object_143C861B0_6;
struct Object_143C861B0_7;
struct Object_143C861B0_8;
struct Object_143C861B0;
struct Object_143C861B0;
struct Object_143C861B0_11;
struct Object_143C861B0;
struct Object_143C861B0;
struct Object_143C861B0;
struct Object_143C861B0;
struct Object_143C861B0;
struct Object_143C861B0_17;
struct Object_143C861B0;
struct Object_143C861B0_19;
struct Object_143C861B0;
struct Object_143C861B0;
struct Object_143C861B0;
struct Object_143C861B0_23;
struct Object_143C861B0;
struct Object_143C861B0_25;
struct Object_143C861B0;
struct Object_143C861B0;
struct Object_143C861B0;
struct Object_143C861B0_29;
struct Object_143C861B0
{
    void* _unk0x00[2];
};
struct Object_143C861B0_2
{
    void* _unk0x00[2];
};
struct Object_143C861B0_4
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
};
struct Object_143C861B0_5
{
    void* _unk0x00[2];
};
struct Object_143C861B0_6
{
    void* _unk0x00[2];
};
struct Object_143C861B0_7
{
    long long _unk0x00[30];
};
struct Object_143C861B0_8
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_143C861B0_11
{
    void* _unk0x00[2];
};
struct Object_143C861B0_17
{
    void* _unk0x00[2];
};
struct Object_143C861B0_19
{
    void* _unk0x00[2];
};
struct Object_143C861B0_23
{
    void* _unk0x00[2];
};
struct Object_143C861B0_25
{
    void* _unk0x00[2];
};
struct Object_143C861B0_29
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C735C0(void*, void*);   // 0x0000000143C735C0
void sub_0000000143C77330(void*, void*, void*);   // 0x0000000143C77330
void* sub_0000000143C78310(void*, void*, void*);   // 0x0000000143C78310
void* sub_0000000143C784C0(void*);   // 0x0000000143C784C0
void* sub_0000000143C78930(void*, void*, void*, void*);   // 0x0000000143C78930
bool sub_0000000143C7D0E0(void*, void*);   // 0x0000000143C7D0E0
bool sub_0000000143C7D1D0(void*, void*);   // 0x0000000143C7D1D0
bool sub_0000000143C7D270(void*, void*);   // 0x0000000143C7D270
void* sub_0000000143C7D760(void*);   // 0x0000000143C7D760
void* sub_0000000143C7DAF0(void*);   // 0x0000000143C7DAF0
void* sub_0000000143C850B0(void*, void*);   // 0x0000000143C850B0
void* sub_0000000143C85220(void*, void*);   // 0x0000000143C85220
void* sub_0000000143C89600(void*);   // 0x0000000143C89600
void sub_0000000143C89FF0(void*, void*, void*);   // 0x0000000143C89FF0
void* sub_0000000143D07C80(Object_143D07C80*, Object_143D07C80_2*);   // 0x0000000143D07C80

// 0x0000000143C861B0
void sub_0000000143C861B0(Object_143C861B0_29* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143C7D0E0(pArg2, pArg3))
    {
        return;
    }
    Object_143C861B0 tLocal1;
    tLocal1 = *(Object_143C861B0*)pArg2;
    Object_143C861B0_2 tLocal2;
    sub_0000000143C89FF0(pArg1, &tLocal2, &tLocal1);
    Object_143C861B0 tLocal3;
    tLocal3 = *(Object_143C861B0*)pArg3;
    Object_143C861B0_4 tLocal4;
    sub_0000000143C89FF0(pArg1, &tLocal4, &tLocal3);
    void* pLocal6;
    Object_143C861B0_5 tLocal5;
    Object_143C861B0_6 tLocal7;
    while (sub_0000000143C7D270(&tLocal2, sub_0000000143C850B0(pArg1, &tLocal5)) && (pLocal6 = pArg2, sub_0000000143C735C0(&tLocal7, &tLocal4), sub_0000000143C7D1D0(&tLocal7, pLocal6)))
    {
        void* pLocal8 = sub_0000000143C89600(pArg1);
        void* pLocal9 = sub_0000000140335550((void*)240, &((Object_143C861B0_7*)pLocal8)[((Object_143C861B0_8*)sub_0000000143C7DAF0(&tLocal4))->n08]);
        void* pLocal10 = sub_0000000143C784C0(sub_0000000143C7D760(sub_0000000143C7DAF0(&tLocal2)));
        sub_0000000143D07C80((Object_143D07C80*)pLocal9, (Object_143D07C80_2*)pLocal10);
    }
    Object_143C861B0 tLocal11;
    tLocal11 = *(Object_143C861B0*)(&tLocal4);
    Object_143C861B0 tLocal12;
    tLocal12 = *(Object_143C861B0*)(&tLocal2);
    Object_143C861B0 tLocal14;
    Object_143C861B0_11 tLocal13;
    tLocal14 = *(Object_143C861B0*)sub_0000000143C850B0(pArg1, &tLocal13);
    Object_143C861B0 tLocal15;
    tLocal15 = tLocal14;
    Object_143C861B0 tLocal16;
    tLocal16 = tLocal11;
    Object_143C861B0 tLocal17;
    tLocal17 = tLocal12;
    Object_143C861B0 tLocal18;
    tLocal18 = tLocal15;
    Object_143C861B0_17 tLocal19;
    *(Object_143C861B0*)(&tLocal4) = *(Object_143C861B0*)sub_0000000143C78930(&tLocal19, &tLocal18, &tLocal17, &tLocal16);
    Object_143C861B0 tLocal20;
    tLocal20 = *(Object_143C861B0*)pArg2;
    Object_143C861B0_19 tLocal21;
    Object_143C861B0 tLocal22;
    tLocal22 = *(Object_143C861B0*)sub_0000000143C735C0(&tLocal21, &tLocal4);
    Object_143C861B0 tLocal23;
    tLocal23 = tLocal20;
    Object_143C861B0 tLocal24;
    tLocal24 = tLocal22;
    Object_143C861B0 tLocal26;
    Object_143C861B0_23 tLocal25;
    tLocal26 = *(Object_143C861B0*)sub_0000000143C78310(&tLocal25, &tLocal24, &tLocal23);
    Object_143C861B0 tLocal28;
    Object_143C861B0_25 tLocal27;
    tLocal28 = *(Object_143C861B0*)sub_0000000143C85220(pArg1, &tLocal27);
    Object_143C861B0 tLocal29;
    tLocal29 = tLocal26;
    Object_143C861B0 tLocal30;
    tLocal30 = tLocal28;
    sub_0000000143C77330(pArg1, &tLocal30, &tLocal29);
    pArg1->p00 = tLocal4.p08;
    if (pArg1->p00 == pArg1->p08)
    {
        pArg1->p08 = 0;
        pArg1->p00 = 0;
    }
}
