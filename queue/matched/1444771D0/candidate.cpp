// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443BC840;
struct Object_1443BC840_1;
struct Object_1443BDBF0;
struct Object_1443C1670;
struct Object_1444771D0;
struct Object_1444771D0_1;
struct Object_1444F73F0_1;
struct Object_1444771D0_1
{
    char _unk0x00[0x10];
};
struct Object_1444771D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1444F73F0_1
{
    char _unk0x00[0x12150];
    unsigned char n12150;                   // 0x12150
    char _unk0x12151[0x16FF7];
    int n29148;                             // 0x29148
    char _unk0x2914C[0x4404];
    void* p2D550;                           // 0x2D550
    char _unk0x2D558[0x8494C];
    int nB1EA4;                             // 0xB1EA4
    char _unk0xB1EA8[0xC];
    int nB1EB4;                             // 0xB1EB4
    char _unk0xB1EB8[0x444];
    int nB22FC;                             // 0xB22FC
    char _unk0xB2300[0x450];
    long long nB2750;                       // 0xB2750
    char _unk0xB2758[0x9FE4];
    int nBC73C;                             // 0xBC73C
    void* pBC740;                           // 0xBC740
    char _unk0xBC748[0x8];
    unsigned char nBC750;                   // 0xBC750
};
struct Object_1443BDBF0
{
    char _unk0x00[0x188];
    void* p188;                             // 0x188
    char _unk0x190[0xF28];
    unsigned char n10B8;                    // 0x10B8
};
struct Object_1443BC840_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x257];
    int n258;                               // 0x258
};

void sub_00000001401FA900();   // 0x00000001401FA900
void sub_00000001443B2160(void*);   // 0x00000001443B2160
void sub_00000001443BC840(void*, Object_1443BC840*, Object_1443BC840_1*, int, int, int);   // 0x00000001443BC840
void sub_00000001443BDBF0(Object_1443BDBF0*, int, int);   // 0x00000001443BDBF0
void sub_00000001443C1670(void*, Object_1443C1670*, void*, int, int, int, void*, int, void*);   // 0x00000001443C1670
void sub_000000014446ED80(void*);   // 0x000000014446ED80
void sub_000000014446EDB0(void*);   // 0x000000014446EDB0
void* sub_000000014446EDE0(void*);   // 0x000000014446EDE0
void sub_00000001444F73F0(void*, Object_1444F73F0_1*, int);   // 0x00000001444F73F0

// 0x00000001444771D0
void sub_00000001444771D0(Object_1444F73F0_1* pArg1, Object_1443BDBF0* pArg2)
{
    Object_1443BC840_1* pLocal1 = (Object_1443BC840_1*)(&pArg1->n12150);
    Object_1444771D0* pLocal2 = (Object_1444771D0*)(&pArg2->n10B8);
    if (pLocal1->n258 != 0)
    {
        pLocal2->n00 = 0;
        pLocal2->n04 = 0;
    }
    else
    {
        sub_00000001401FA900();
        Object_1444771D0_1 tLocal3;
        sub_000000014446ED80(&tLocal3);
        if (pArg1->nB1EB4 == 0)
        {
            if (pArg1->n29148 == 0 && pArg1->nB1EA4 == 0)
                pLocal2->n04 = 0;
            sub_00000001444F73F0(pArg1->p2D550, pArg1, pArg1->nB22FC);
            pLocal2->n04 = pLocal2->n00;
        }
        else
            pLocal2->n00 = 0;
        sub_000000014446EDB0(&tLocal3);
        pArg1->nB2750 = (long long)sub_000000014446EDE0(&tLocal3) + pArg1->nB2750;
    }
    if (pLocal2->n00 > 0)
    {
        sub_00000001443BDBF0(pArg2, pLocal2->n00, 0);
        if (pArg1->nBC73C > 1)
            sub_00000001443C1670(pArg2->p188, (Object_1443C1670*)pArg2, &pLocal1->n00, pLocal2->n00, 0, 0, pArg1->pBC740, pArg1->nBC73C, &pArg1->nBC750);
        else
            sub_00000001443BC840(pArg2->p188, (Object_1443BC840*)pArg2, pLocal1, pLocal2->n00, 0, 0);
    }
    sub_00000001443B2160(pArg2->p188);
}
