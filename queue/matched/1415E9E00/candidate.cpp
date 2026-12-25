// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIWidgetStrc;
struct Object_1415E6740;
struct Object_1415EC9C0;
struct Widget;
struct Object_1415E9E00;
struct Object_1415E9E00_1;
struct Object_1415E9E00_2;
struct Object_1415E9E00_3;
struct Object_1415E9E00_4;
struct Values_1415E9E00
{
    int n0;
    int n1;
};

struct Object_1415E9E00
{
    long long _unk0x00[18];
};
struct Object_1415E9E00_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_1415E9E00_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
};
struct Object_1415E9E00_3
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_1415E9E00_4
{
    char _unk0x00[0x544];
    int n544;                           // 0x544
    char _unk0x548[0x10];
    int n558;                           // 0x558
    char _unk0x55C[0x1144];
    unsigned char n16A0;                // 0x16A0
    char _unk0x16A1[0x3];
    int n16A4;                          // 0x16A4
    int n16A8;                          // 0x16A8
    char _unk0x16AC[0x18];
    int n16C4;                          // 0x16C4
};
struct Interface_1415E9E00
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(void*, Values_1415E9E00);
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415E6740(Widget*, Object_1415E6740*);   // 0x00000001415E6740
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001415EB2B0(Object_1415EC9C0*, int, unsigned char);   // 0x00000001415EB2B0
int sub_00000001415EC9C0(Object_1415EC9C0*, int, unsigned char);   // 0x00000001415EC9C0

// 0x00000001415E9E00
void sub_00000001415E9E00(Object_1415E9E00_4* pArg1, Object_1415E9E00_1* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    Object_1415E9E00 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"InputMessage", (void*)12)))
    {
        Object_1415E9E00_2* pLocal4 = (Object_1415E9E00_2*)sub_0000000140699530(pArg2);
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case -4757812216789178769:
        {
            if (sub_00000001415E72B0(pArg1) && !sub_000000014158EA50())
            {
                    Object_1415E9E00_3 tLocal5;
                ((Interface_1415E9E00*)pArg1)->vf19(&tLocal5, Values_1415E9E00{ pLocal4->n04, pLocal4->n08 });
                if (tLocal5.n00 != -1)
                {
                    sub_00000001415EB2B0((Object_1415EC9C0*)pArg1, tLocal5.n00, 1);
                }
                nLocal1 = 1;
            }
            break;
        }
        case 2180753121668318612:
        {
            if (!sub_000000014158EA50())
            {
                if (pArg1->n16A0 && pLocal4->n10 == pArg1->n16A4)
                {
                    sub_00000001415EB2B0((Object_1415EC9C0*)pArg1, sub_00000001415EC9C0((Object_1415EC9C0*)pArg1, pArg1->n16C4 > 0 ? pArg1->n16C4 - 1 : pArg1->n558 - 1, 0), 1);
                    nLocal1 = 1;
                    break;
                }
                if (pArg1->n16A0 && pLocal4->n10 == pArg1->n16A8)
                {
                    sub_00000001415EB2B0((Object_1415EC9C0*)pArg1, sub_00000001415EC9C0((Object_1415EC9C0*)pArg1, pArg1->n16C4 < pArg1->n558 - 1 ? pArg1->n16C4 + 1 : 0, 1), 1);
                    nLocal1 = 1;
                    break;
                }
                if (!pLocal4->n10 && sub_00000001415E72F0((D2UIWidgetStrc*)pArg1) && pArg1->n16C4 != -1 && pArg1->n544 != pArg1->n16C4)
                {
                    sub_00000001415EB2B0((Object_1415EC9C0*)pArg1, pArg1->n544, 1);
                    nLocal1 = 1;
                }
            }
        }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    sub_00000001415E6740((Widget*)pArg1, (Object_1415E6740*)pArg2);
}
