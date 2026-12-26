// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D610;
struct Object_14041E4B0;
struct Object_14041E610;
struct Object_14069E330;
struct Object_1415B1220;
struct Object_1415B16D0;
struct Object_1416950B0;
struct Object_1416950B0_1;
struct Object_1416950B0_2;
struct Object_1416950B0_3;
struct Object_1416950B0_4;
struct Object_1416950B0_5;
struct Object_1416950B0_6;
struct Object_1416950B0_6;
struct Object_1416950B0
{
    char _unk0x00[0x2A0];
    int n2A0;                           // 0x2A0
    int n2A4;                           // 0x2A4
};
struct Object_1416950B0_1
{
    void* _unk0x00[3];
};
struct Object_1416950B0_2
{
    Object_1416950B0_2(int, int, int, int);   // 0x0000000140600DA0
    void* _unk0x00[2];
};
struct Object_1416950B0_3
{
    void* _unk0x00[2];
};
struct Object_1416950B0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1416950B0_5
{
    int n00;                            // 0x00
};
struct Object_1416950B0_6
{
    Object_1416950B0_6() = default; Object_1416950B0_6(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_000000014040D610(Object_14040D610*, int, int, int, int);   // 0x000000014040D610
void sub_000000014041E320(void*, void*, void*);   // 0x000000014041E320
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70

void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
float GetScale_14019F160();   // 0x000000014158F060
void sub_00000001415B1220(Object_1415B1220*, void*);   // 0x00000001415B1220
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void* sub_0000000141695620(void*, void*);   // 0x0000000141695620

// 0x00000001416950B0
void sub_00000001416950B0(Object_1416950B0* pArg1, Object_1416950B0_4* pArg2)
{
    void* pLocal1 = sub_00000001406994F0(pArg1, (void*)"TooltipText");
    if (pLocal1)
    {
        int nLocal2 = (int)((float)pArg1->n2A0 * GetScale_14019F160());
        int nLocal3 = sub_0000000140348780();
        int nLocal4 = sub_00000001403487C0();
        Object_1416950B0_1 tLocal5;
        sub_000000014040D610((Object_14040D610*)(&tLocal5), 0, 0, nLocal3, nLocal4);

        Object_1416950B0_2 tLocal6{ -nLocal2, -nLocal2, -nLocal2, -nLocal2 };
        Object_1416950B0_3 tLocal7;
        sub_000000014041E320(&tLocal7, &tLocal5, &tLocal6);
        int nLocal8 = sub_000000014041E4B0((Object_14041E4B0*)(&tLocal7)) - pArg2->n0C;
        int nLocal9 = sub_000000014041E670(&tLocal7);
        int nLocal10 = ((Object_1416950B0_5*)sub_0000000140502C70(&pArg2->n04, &nLocal9, &nLocal8))->n00;
        pArg2->n04 = nLocal10;
        int nLocal11 = sub_000000014041E610((Object_14041E610*)(&tLocal7)) - pArg2->n08;
        int nLocal12 = sub_000000014041E520(&tLocal7);
        int nLocal13 = ((Object_1416950B0_5*)sub_0000000140502C70(&pArg2->n00, &nLocal12, &nLocal11))->n00;
        pArg2->n00 = nLocal13;
        sub_00000001415B1220((Object_1415B1220*)pLocal1, pArg2);
    }
    Object_1416950B0_6 tLocal14;
    tLocal14 = *(Object_1416950B0_6*)pArg2;
    void* pLocal15 = sub_0000000141695620(pArg1, (void*)"TooltipBackground");
    if (pLocal15)
    {
        int nLocal16 = (int)((float)pArg1->n2A4 * sub_000000014069E380((Object_14069E330*)pArg1));
        tLocal14.n00 = pArg2->n00 - nLocal16 / 2;
        tLocal14.n04 = pArg2->n04 - nLocal16 / 2;
        tLocal14.n0C += nLocal16;
        tLocal14.n08 += nLocal16;
        sub_00000001415B1220((Object_1415B1220*)pLocal15, &tLocal14);
    }
    void* pLocal17 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"ClickCatcher");
    if (pLocal17)
    {
        sub_00000001415B1220((Object_1415B1220*)pLocal17, &tLocal14);
    }
}
