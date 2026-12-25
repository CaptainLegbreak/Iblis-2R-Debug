// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_141697610)(void*, void*);
struct D2UIWidgetStrc;
struct Object_1407715D0;
struct Object_141697610;
struct Object_141697610_1;
struct Object_141697610_10;
struct Object_141697610_11;
struct Object_141697610_12;
struct Object_141697610_13;
struct Object_141697610_2;
struct Object_141697610_3;
struct Object_141697610_4;
struct Object_141697610_5;
struct Object_141697610_6;
struct Object_141697610_7;
struct Object_141697610_8;
struct Object_141697610_9;
struct Object_141697F60;
struct Object_141697610_13
{
    char _unk0x00[0x90];
};
struct Object_141697610_12
{
    char _unk0x00[0x90];
};
struct Object_141697610_11
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141697610_10
{
    char _unk0x00[0x90];
};
struct Object_141697610_9
{
    char _unk0x00[0x90];
};
struct Object_141697610_8
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141697610_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141697610_6
{
    char _unk0x00[0x40];
    Fn_141697610 p40;                       // 0x40
};
struct Object_141697610_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141697610_4
{
    char _unk0x00[0x18];
};
struct Object_141697610_3
{
    char _unk0x00[0x90];
};
struct Object_141697610_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_141697610_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_141697610
{
    char _unk0x00[0x90];
};
struct Object_141697F60
{
    char _unk0x00[0x580];
    Object_141697610_6** p580;              // 0x580
    unsigned char n588;                     // 0x588
    char _unk0x589[0x12B];
    unsigned char n6B4;                     // 0x6B4
    unsigned char n6B5;                     // 0x6B5
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool sub_000000014041E1D0(void*, void*);   // 0x000000014041E1D0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
int sub_00000001407715D0(Object_1407715D0*);   // 0x00000001407715D0
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415E6740(void*, void*);   // 0x00000001415E6740
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_0000000141697CE0(void*, int, unsigned char, unsigned char);   // 0x0000000141697CE0
void sub_0000000141697F60(Object_141697F60*, float, unsigned char);   // 0x0000000141697F60
float sub_00000001416983C0(void*, void*);   // 0x00000001416983C0
int sub_0000000141698530(void*);   // 0x0000000141698530

// 0x0000000141697610
void sub_0000000141697610(Object_141697F60* pArg1, Object_141697610_1* pArg2)
{
    Object_141697610 tLocal1;
    Object_141697610_1* pLocal2;
    if (pArg1->n6B4 && (pLocal2 = pArg2, sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal1, (void*)"InputMessage", (void*)12))))
    {
        Object_141697610_2* pLocal3 = (Object_141697610_2*)sub_0000000140699530(pArg2);
        void* pLocal4 = &pArg2->n88;
        Object_141697610_3 tLocal5;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal5, (void*)"LeftMouseButtonDown", (void*)19)))
        {
            if (sub_00000001415E72B0(pArg1))
            {
                Object_141697610_4 tLocal6;
                void* pLocal7 = sub_000000014069E3F0(pArg1, &tLocal6);
                Object_141697610_5 tLocal8;
                tLocal8.n00 = pLocal3->n04;
                tLocal8.n04 = pLocal3->n08;
                long long nLocal9 = *(long long*)&tLocal8;
                if (sub_000000014041E1D0(pLocal7, (void*)nLocal9))
                {
                    pArg1->n6B5 = 1;
                    Object_141697610_6** pLocal10 = pArg1->p580;
                    Fn_141697610 pLocal11 = (*pArg1->p580)->p40;
                    Object_141697610_7 tLocal12;
                    tLocal12.n00 = pLocal3->n04;
                    tLocal12.n04 = pLocal3->n08;
                    if (!pLocal11(pLocal10, (void*)*(long long*)&tLocal12))
                    {
                        Object_141697610_8 tLocal13;
                        tLocal13.n00 = pLocal3->n04;
                        tLocal13.n04 = pLocal3->n08;
                        sub_0000000141697F60(pArg1, sub_00000001416983C0(pArg1, (void*)*(long long*)&tLocal13), 1);
                    }
                    sub_000000014158F900();
                }
            }
        }
        else
        {
            void* pLocal14 = &pArg2->n88;
            Object_141697610_9 tLocal15;
            if (sub_00000001403670A0(pLocal14, sub_000000014035B680(&tLocal15, (void*)"LeftMouseButtonUp", (void*)17)))
                pArg1->n6B5 = 0;
            else
            {
                void* pLocal16 = &pArg2->n88;
                Object_141697610_10 tLocal17;
                if (sub_00000001403670A0(pLocal16, sub_000000014035B680(&tLocal17, (void*)"MouseMove", (void*)9)) && pArg1->n6B5)
                {
                    Object_141697610_11 tLocal18;
                    tLocal18.n00 = pLocal3->n04;
                    tLocal18.n04 = pLocal3->n08;
                    sub_0000000141697F60(pArg1, sub_00000001416983C0(pArg1, (void*)*(long long*)&tLocal18), 1);
                }
                else
                {
                    void* pLocal19 = &pArg2->n88;
                    Object_141697610_12 tLocal20;
                    if (sub_00000001403670A0(pLocal19, sub_000000014035B680(&tLocal20, (void*)"KeyDown", (void*)7)) && (sub_00000001415E72B0(pArg1) || !GetRenderingToHD() && sub_00000001415E72F0((D2UIWidgetStrc*)pArg1)))
                    {
                        int nLocal21 = pArg1->n588 ? 37 : 38;
                        int nLocal22 = pArg1->n588 ? 39 : 40;
                        if (pLocal3->n10 == nLocal21)
                        {
                            int nLocal23 = sub_00000001407715D0((Object_1407715D0*)pArg1);
                            sub_0000000141697CE0(pArg1, nLocal23 - sub_0000000141698530(pArg1), 1, 1);
                            sub_000000014158F900();
                        }
                        else if (pLocal3->n10 == nLocal22)
                        {
                            int nLocal24 = sub_00000001407715D0((Object_1407715D0*)pArg1);
                            sub_0000000141697CE0(pArg1, nLocal24 + sub_0000000141698530(pArg1), 1, 1);
                            sub_000000014158F900();
                        }
                    }
                    else
                    {
                        void* pLocal25 = &pArg2->n88;
                        Object_141697610_13 tLocal26;
                        if (sub_00000001403670A0(pLocal25, sub_000000014035B680(&tLocal26, (void*)"ControllerActionBegin", (void*)21)) && sub_00000001415E72F0((D2UIWidgetStrc*)pArg1))
                        {
                            if (pLocal3->n10 == 0)
                                sub_000000014158F900();
                            else
                            {
                                int nLocal27 = pArg1->n588 ? 17 : 15;
                                int nLocal28 = pArg1->n588 ? 18 : 16;
                                if (pLocal3->n10 == nLocal27)
                                {
                                    int nLocal29 = sub_00000001407715D0((Object_1407715D0*)pArg1);
                                    sub_0000000141697CE0(pArg1, nLocal29 - sub_0000000141698530(pArg1), 1, 1);
                                    sub_000000014158F900();
                                }
                                else if (pLocal3->n10 == nLocal28)
                                {
                                    int nLocal30 = sub_00000001407715D0((Object_1407715D0*)pArg1);
                                    sub_0000000141697CE0(pArg1, nLocal30 + sub_0000000141698530(pArg1), 1, 1);
                                    sub_000000014158F900();
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_00000001415E6740(pArg1, pArg2);
}
