

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E570;
struct Object_14041E570_1;
struct Object_1415F7C30;
struct Object_1415F85C0_6;
struct Object_141696090;
struct Object_141696120;
struct Object_141696120_1;
struct Object_1415F8180;
struct Object_1415F8180_1;
struct Object_1415F8180_2;
struct Object_1415F8180_3;
struct Object_1415F8180_4;
struct Object_1415F8180_5;
struct Object_1415F8180_6;
struct Object_1415F8180_7;
struct Object_1415F8180_8;
struct Object_1415F8180_9;
struct Object_1415F8180_10;
struct Object_1415F8180_11;
struct Object_1415F8180_12;
struct Object_1415F8180_13;
struct Object_1415F8180_14;
struct Object_1415F8180_15;
struct Object_1415F8180_16;
struct Object_1415F8180_17;
struct Object_1415F8180_18;
struct Object_1415F8180_19;
struct Object_1415F8180_20;
struct Object_1415F8180_21;
struct Object_1415F8180_22;
struct Object_1415F8180_23;
struct Object_1415F8180_24;
struct Object_1415F8180
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1415F8180_1
{
    void* _unk0x00[2];
};
struct Object_1415F8180_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1415F8180_3
{
    void* _unk0x00[2];
};
struct Object_1415F8180_4
{
    void* _unk0x00[2];
};
struct Object_1415F8180_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1415F8180_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1415F8180_7
{
    void* _unk0x00[2];
};
struct Object_1415F8180_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1415F8180_9
{
    void* _unk0x00[2];
};
struct Object_1415F8180_10
{
    void* _unk0x00[2];
};
struct Object_1415F8180_11
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1415F8180_12
{
    void* _unk0x00[2];
};
struct Object_1415F8180_13
{
    void* _unk0x00[2];
};
struct Object_1415F8180_14
{
    int n00;                            // 0x00
};
struct Object_1415F8180_15
{
    void* _unk0x00[2];
};
struct Object_1415F8180_16
{
    void* _unk0x00[2];
};
struct Object_1415F8180_17
{
    int n00;                            // 0x00
};
struct Object_1415F8180_18
{
    void* _unk0x00[2];
};
struct Object_1415F8180_19
{
    int n00;                            // 0x00
};
struct Object_1415F8180_20
{
    void* _unk0x00[2];
};
struct Object_1415F8180_21
{
    void* _unk0x00[2];
};
struct Object_1415F8180_22
{
    int n00;                            // 0x00
};
struct Object_1415F8180_23
{
    void* _unk0x00[2];
};
struct Object_1415F8180_24
{
    void* _unk0x00[2];
};

int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_00000001415F7B70(void*, void*);   // 0x00000001415F7B70
int sub_00000001415F7C30(Object_1415F7C30*);   // 0x00000001415F7C30
void sub_00000001415F85C0(Object_1415F85C0_6*, void*);   // 0x00000001415F85C0
void* sub_00000001415FA870(void*, void*);   // 0x00000001415FA870
// iblis: differs the result is used here
void* sub_0000000141696090(Object_141696090*, void*);   // 0x0000000141696090
void sub_0000000141696120(Object_141696120*, Object_141696120_1*);   // 0x0000000141696120

// 0x00000001415F8180
void sub_00000001415F8180(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    Object_1415F8180_1 tLocal1;
    Object_1415F8180_3 tLocal2;
    if (((Object_1415F8180*)sub_0000000141696090((Object_141696090*)pArg4, &tLocal1))->n0C > ((Object_1415F8180_2*)sub_00000001415F7B70(pArg1, &tLocal2))->n0C)
    {
        sub_00000001415F85C0((Object_1415F85C0_6*)pArg1, pArg4);
    }
    Object_1415F8180_4 tLocal4;
    void* pLocal3 = sub_0000000141696090((Object_141696090*)pArg4, &tLocal4);
    Object_1415F8180_5 tLocal5;
    sub_000000014041E570((Object_14041E570_1*)pLocal3, (Object_14041E570*)(&tLocal5));
    if (nArg5)
    {
        void* pLocal7;
        Object_1415F8180_6* pLocal6 = (Object_1415F8180_6*)sub_00000001415FA870(pArg2, &pLocal7);
        if (pLocal6->n04 > sub_00000001403487C0() / 2)
        {
            Object_1415F8180_7 tLocal9;
            Object_1415F8180_9 tLocal10;
            tLocal5.n04 = ((Object_1415F8180_8*)sub_0000000141696090((Object_141696090*)pArg3, &tLocal9))->n04 - ((Object_1415F8180*)sub_0000000141696090((Object_141696090*)pArg4, &tLocal10))->n0C;
        }
        else
        {
            Object_1415F8180_10 tLocal12;
            Object_1415F8180_12 tLocal13;
            tLocal5.n04 = ((Object_1415F8180_11*)sub_0000000141696090((Object_141696090*)pArg3, &tLocal12))->n04 + ((Object_1415F8180*)sub_0000000141696090((Object_141696090*)pArg3, &tLocal13))->n0C;
        }
        Object_1415F8180_13 tLocal15;
        Object_1415F8180_15 tLocal17;
        Object_1415F8180_16 tLocal18;
        tLocal5.n00 = ((Object_1415F8180_14*)sub_0000000141696090((Object_141696090*)pArg2, &tLocal15))->n00 + ((Object_1415F8180*)sub_0000000141696090((Object_141696090*)pArg2, &tLocal17))->n08 / 2 - ((Object_1415F8180*)sub_0000000141696090((Object_141696090*)pArg4, &tLocal18))->n08 / 2;
    }
    else
    {
        void* pLocal20;
        Object_1415F8180_17* pLocal19 = (Object_1415F8180_17*)sub_00000001415FA870(pArg2, &pLocal20);
        if (pLocal19->n00 > sub_0000000140348780() / 2)
        {
            Object_1415F8180_18 tLocal22;
            Object_1415F8180_20 tLocal24;
            int nLocal23 = ((Object_1415F8180_19*)sub_0000000141696090((Object_141696090*)pArg3, &tLocal22))->n00 - ((Object_1415F8180*)sub_0000000141696090((Object_141696090*)pArg4, &tLocal24))->n08;
            tLocal5.n00 = nLocal23 - sub_00000001415F7C30((Object_1415F7C30*)pArg1);
        }
        else
        {
            Object_1415F8180_21 tLocal26;
            Object_1415F8180_23 tLocal28;
            int nLocal27 = ((Object_1415F8180_22*)sub_0000000141696090((Object_141696090*)pArg3, &tLocal26))->n00 + ((Object_1415F8180*)sub_0000000141696090((Object_141696090*)pArg3, &tLocal28))->n08;
            tLocal5.n00 = nLocal27 + sub_00000001415F7C30((Object_1415F7C30*)pArg1);
        }
        Object_1415F8180_24 tLocal29;
        tLocal5.n04 = ((Object_1415F8180*)sub_0000000141696090((Object_141696090*)pArg2, &tLocal29))->n04;
    }
    sub_0000000141696120((Object_141696120*)pArg4, (Object_141696120_1*)(&tLocal5));
}
