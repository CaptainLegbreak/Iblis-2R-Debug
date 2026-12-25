// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1408AF210;
struct Object_1415E6740;
struct Object_1415E7330;
struct Object_141603B20;
struct Object_141608D20;
struct Object_141608DB0;
struct Object_141609A90;
struct Object_14160A060;
struct Object_1437031F0;
struct Widget;
struct Object_1416028B0;
struct Object_1416028B0_1;
struct Object_1416028B0_2;
struct Object_1416028B0_3;
struct Object_1416028B0_4;
struct Object_1416028B0_5;
struct Object_1416028B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1416028B0_1
{
    long long _unk0x00[18];
};
struct Object_1416028B0_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_1416028B0_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1416028B0_4
{
    char _unk0x00[0x588];
    unsigned char n588;                 // 0x588
    unsigned char n589;                 // 0x589
    unsigned char n58A;                 // 0x58A
    char _unk0x58B[0x695];
    unsigned char nC20;                 // 0xC20
    unsigned char nC21;                 // 0xC21
    char _unk0xC22[0x1];
    unsigned char nC23;                 // 0xC23
    char _unk0xC24[0x85C];
    void* p1480;                        // 0x1480
};
struct Object_1416028B0_5
{
    long long _unk0x00[2];
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_00000001408F4B10(void*);   // 0x00000001408F4B10
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415E6740(Widget*, Object_1415E6740*);   // 0x00000001415E6740
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
void sub_00000001416007A0(Object_1408AF210*);   // 0x00000001416007A0
void sub_0000000141603B20(Object_141603B20*);   // 0x0000000141603B20
void sub_0000000141603D80(void*);   // 0x0000000141603D80
bool sub_0000000141603EA0(void*);   // 0x0000000141603EA0
bool sub_0000000141605610(void*);   // 0x0000000141605610
void sub_0000000141605770(void*, void*, void*);   // 0x0000000141605770
void sub_0000000141605910(void*, void*);   // 0x0000000141605910
void sub_0000000141605A30(void*, void*);   // 0x0000000141605A30
void sub_00000001416067F0(void*);   // 0x00000001416067F0
void sub_0000000141608370(void*);   // 0x0000000141608370
void sub_0000000141608410(void*, void*);   // 0x0000000141608410
void sub_0000000141608D20(Object_141608D20*);   // 0x0000000141608D20
void sub_0000000141608DB0(Object_141608DB0*);   // 0x0000000141608DB0
void sub_0000000141609A90(Object_14160A060*, Object_141609A90*);   // 0x0000000141609A90
void* sub_000000014160CB50(void*);   // 0x000000014160CB50
unsigned char sub_0000000143703100();   // 0x0000000143703100
bool OpenOnScreenKeyboard(Object_1437031F0*);   // 0x00000001437031F0

// 0x00000001416028B0
void sub_00000001416028B0(Object_1416028B0_4* pArg1, Object_1416028B0_2* pArg2)
{
    Object_1416028B0 tLocal1;
    tLocal1.p10 = pArg2;
    Object_1416028B0_1 tLocal2;
    if (sub_00000001403670A0(tLocal1.p10, sub_000000014035B680_Arg(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        unsigned char nLocal3 = 0;
        Object_1416028B0_3* pLocal4 = (Object_1416028B0_3*)sub_0000000140699530(pArg2);
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case -5053509696400759290:
        case -4757812216789178769:
        case -3236440924310271509:
        case 7501887705283829425:
            sub_0000000141605770(pArg1, sub_0000000140699710(&pArg2->n88), pLocal4);
            break;
        case 2180753121668318612:
        {
            if (!pLocal4->n10 && sub_00000001415E72F0((D2UIWidgetStrc*)pArg1) && !sub_000000014158EA50() && pArg1->n589)
            {
                if (!sub_0000000143703100())
                {
                    if (sub_0000000140336690() || !pArg1->n588 || sub_0000000140481490())
                    {
                        if (!pArg1->n58A && sub_0000000141603EA0(pArg1))
                        {
                            sub_0000000141603D80(pArg1);
                        }
                        else
                        {
                            sub_00000001416067F0(pArg1);
                        }
                    }
                }
                else
                {
                    sub_00000001408F4B10(pArg1);
                    sub_0000000141603B20((Object_141603B20*)pArg1);
                    if (!sub_0000000141605610(pArg1))
                    {
                        sub_00000001415E7330((Object_1415E7330**)pArg1);
                    }
                    sub_000000014069E3F0(pArg1, &tLocal1);
                    tLocal1.n28 = tLocal1.n00;
                    tLocal1.n2C = tLocal1.n04;
                    tLocal1.n30 = tLocal1.n08;
                    tLocal1.n34 = tLocal1.n0C;
                    *(Object_1416028B0_5*)(&tLocal1.n18) = *(Object_1416028B0_5*)(&tLocal1.n28);
                    OpenOnScreenKeyboard((Object_1437031F0*)(&tLocal1.n18));
                }
                nLocal3 = 1;
            }
        }
        }
        if (sub_0000000141605610(pArg1))
        {
            switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
            {
            case -5280768905400663532:
                sub_0000000141605910(pArg1, pLocal4);
                break;
            case 895259893142583768:
                sub_0000000141605A30(pArg1, pLocal4);
            }
            if (pArg1->nC20)
            {
                switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
                {
                case 6328224457421789484:
                {
                    sub_0000000141608410(pArg1, pLocal4);
                    nLocal3 = 1;
                    break;
                }
                case 877892499510457160:
                {
                    sub_0000000141608370(pArg1);
                    sub_0000000141608D20((Object_141608D20*)pArg1);
                    pArg1->nC23 = 1;
                    nLocal3 = 1;
                    break;
                }
                case 7869566043949777967:
                {
                    sub_0000000141608370(pArg1);
                    sub_0000000141608DB0((Object_141608DB0*)pArg1);
                    if (pArg1->p1480)
                    {
                        sub_00000001416007A0((Object_1408AF210*)pArg1->p1480);
                    }
                    pArg1->nC23 = 0;
                    pArg1->nC21 = 0;
                    nLocal3 = 1;
                    break;
                }
                case -1055181576590562412:
                {
                    void* pLocal5 = sub_000000014160CB50((void*)"CandidateListPanel");
                    if (pLocal5)
                    {
                        sub_0000000141609A90((Object_14160A060*)pLocal5, (Object_141609A90*)pLocal4);
                    }
                    nLocal3 = 1;
                    break;
                }
                case 2341141569371224524:
                {
                    void* pLocal6 = sub_000000014160CB50((void*)"CandidateListPanel");
                    if (pLocal6)
                    {
                        sub_0000000141609A90((Object_14160A060*)pLocal6, (Object_141609A90*)pLocal4);
                        sub_00000001416007A0((Object_1408AF210*)pArg1->p1480);
                        nLocal3 = 1;
                    }
                }
                }
            }
        }
        if (nLocal3)
        {
            sub_000000014158F900();
        }
        else
        {
            sub_00000001415E6740((Widget*)pArg1, (Object_1415E6740*)pArg2);
        }
        return;
    }
    sub_00000001415E6740((Widget*)pArg1, (Object_1415E6740*)pArg2);
}
