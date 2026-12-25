// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1408AF210;
struct Object_1408AF240;
struct Object_1415E6740;
struct Object_141614900;
struct Object_1416846F0;
struct Object_1416846F0_1;
struct Widget;
struct Object_1416846F0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x22];
};
struct Object_1416846F0
{
    char _unk0x00[0x90];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x3];
    int n55C;                               // 0x55C
    int n560;                               // 0x560
    char _unk0x564[0x4];
    void* p568;                             // 0x568
    char _unk0x570[0x28];
    Object_1408AF240* p598;                 // 0x598
    Object_141614900* p5A0;                 // 0x5A0
    char _unk0x5A8[0x280];
    unsigned char n828;                     // 0x828
};
struct Object_1415E6740
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415E6740(Widget*, Object_1415E6740*);   // 0x00000001415E6740
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001416007D0(Object_1408AF210*, int, unsigned char, unsigned char);   // 0x00000001416007D0
int sub_0000000141614900(Object_141614900*);   // 0x0000000141614900
void sub_0000000141684E00(void*);   // 0x0000000141684E00
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001416846F0
void sub_00000001416846F0(D2UIWidgetStrc* pArg1, Object_1415E6740* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_1416846F0 tLocal2;
    Object_1415E6740* pLocal3;
    if (pArg1->p568 && (pLocal3 = pArg2, sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12))) && !sub_000000014158EA50())
    {
        Object_1416846F0_1 tLocal4;
        tLocal4 = *(Object_1416846F0_1*)sub_0000000140699530(pArg2);
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xBDF8DAFF2E44666FULL:
            if (sub_00000001415E72B0(pArg1))
            {
                int nLocal5 = pArg1->p598 ? sub_00000001408AF240(pArg1->p598) : sub_0000000141614900(pArg1->p5A0);
                if (pArg1->p598)
                {
                    Object_1408AF240* pLocal6 = pArg1->p598;
                    sub_00000001416007D0((Object_1408AF210*)pLocal6, pArg1->n55C, 0, 1);
                }
                else
                {
                    Object_141614900* pLocal7 = pArg1->p5A0;
                    sub_00000001416872D0(pLocal7, pArg1->n55C, 0, 2);
                }
                if (pArg1->n558)
                {
                    int nLocal8 = sub_0000000143701630();
                    if ((unsigned int)(nLocal8 - pArg1->n560) < 500)
                        sub_0000000141684E00(pArg1);
                    else if (sub_0000000140336790() && nLocal5 == pArg1->n55C)
                        sub_0000000141684E00(pArg1);
                    else
                        pArg1->n560 = nLocal8;
                }
                else
                    sub_0000000141684E00(pArg1);
                if (pArg1->n828)
                    sub_000000014158F900();
                else
                    nLocal1 = 1;
            }
            else
                pArg1->n560 = 0;
            break;
        case 0x2D5172CAC7C938CULL:
            if (sub_00000001415E72B0(pArg1) && !pArg1->n828)
                nLocal1 = 1;
            break;
        case 0xC6C9A21286AF9D8ULL:
            if (tLocal4.n10 == 13 && !tLocal4.n15)
            {
                int nLocal9 = pArg1->p598 ? sub_00000001408AF240(pArg1->p598) : sub_0000000141614900(pArg1->p5A0);
                if (nLocal9 == pArg1->n55C)
                {
                    sub_0000000141684E00(pArg1);
                    sub_000000014158F900();
                }
            }
            break;
        case 0x1E439768F7DD4594ULL:
            if (tLocal4.n10 == 0 && sub_00000001415E72F0(pArg1))
            {
                sub_0000000141684E00(pArg1);
                sub_000000014158F900();
            }
        }
    }
    if (!nLocal1)
        sub_00000001415E6740((Widget*)pArg1, pArg2);
}
