// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_14038FF10;
struct Object_141631110;
struct Object_141631110_1;
struct Object_141631110_2;
struct Object_141631110_3;
struct Object_141631110_4;
struct Object_141631110_5;
struct Object_141631110_6;
struct Object_141631110_5;
struct Object_141631110_8;
struct Object_141631110_5;
struct Object_141631110_5;
struct Object_141631110_5;
struct Object_141631110_12;
struct Object_141631110_13;
struct Object_141631110_14;
struct Object_141631110_15;
struct Object_141631110_16;
struct Object_141631110_17;
struct Object_141631110_18;
struct Object_141631110_19;
struct Object_141631110_20;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_141631110
{
    long long _unk0x00[18];
};
struct Object_141631110_1
{
    char _unk0x00[0x178];
    unsigned int n178;                  // 0x178
    char _unk0x17C[0x4];
    void* p180;                         // 0x180
    char _unk0x188[0x30];
    int n1B8;                           // 0x1B8
};
struct Object_141631110_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_141631110_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                  // 0x15
};
struct Object_141631110_4
{
    long long _unk0x00[36];
};
struct alignas(8) Object_141631110_5
{
    long long _unk0x00[17];
};
struct Object_141631110_6
{
    long long _unk0x00[18];
};
struct Object_141631110_8
{
    long long _unk0x00[18];
};
struct Object_141631110_12
{
    long long _unk0x00[36];
};
struct Object_141631110_13
{
    long long _unk0x00[18];
};
struct Object_141631110_14
{
    long long _unk0x00[18];
};
struct Object_141631110_15
{
    int n00;                            // 0x00
};
struct Object_141631110_16
{
    long long _unk0x00[18];
};
struct Object_141631110_17
{
    unsigned int n00;                   // 0x00
};
struct Object_141631110_18
{
    long long _unk0x00[18];
};
struct Object_141631110_19
{
    void* p00;                          // 0x00
};
struct Object_141631110_20
{
    long long _unk0x00[18];
};
struct Interface_141631110
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001403F66C0();   // 0x00000001403F66C0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* GetPanel(void*);   // 0x000000014158F760
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415907E0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415907E0
void* sub_0000000141627FD0(void*);   // 0x0000000141627FD0
void sub_00000001416317D0(void*, void*);   // 0x00000001416317D0
void* sub_0000000141631F10(void*);   // 0x0000000141631F10
void* sub_0000000141631F40(void*);   // 0x0000000141631F40

struct Ck_tLocal11 { long long v[(sizeof(Object_141631110_5)+7)/8]; };

// 0x0000000141631110
void sub_0000000141631110(Object_141631110_1* pArg1, Object_141631110_2* pArg2)
{
    void* pLocal1 = pArg2;
    Object_141631110 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        Object_141631110_3* pLocal3 = (Object_141631110_3*)sub_0000000140699530(pArg2);
        if (pArg1->n1B8 == 2)
        {
            void* pLocal4 = GetPanel((void*)"ConfirmationModal");
            if (pLocal4 && sub_000000014038FF10((Object_14038FF10*)pLocal4))
            {
                ((Interface_141631110*)pLocal4)->vf4(pArg2);
            }
            else
            {
                bool nLocal5 = 0;
                switch ((long long)sub_0000000140699710(&pArg2->n88))
                {
                case 895259893142583768:
                {
                    nLocal5 = pLocal3->n10 == 27 && !pLocal3->n15;
                    break;
                }
                case 2180753121668318612:
                {
                    nLocal5 = pLocal3->n10 == 23;
                }
                }
                if (nLocal5)
                {
                    Object_141631110_4 tLocal6;
                    sub_0000000140385CB0((Object_140385CB0*)(&tLocal6));
                    Object_141631110_6 tLocal7;
                    Object_141631110_5 tLocal8;
                    tLocal8 = *(Object_141631110_5*)sub_000000014035B680_Arg(&tLocal7, (void*)"BlockingPanelMessage", (void*)20);
                    Object_141631110_8 tLocal9;
                    Object_141631110_5 tLocal10;
                    tLocal10 = *(Object_141631110_5*)sub_000000014035B680_Arg(&tLocal9, (void*)"ConfirmLoginCancel", (void*)18);
                    Ck_tLocal11 tLocal11;
                    (*(Object_141631110_5*)&tLocal11) = tLocal10;
                    Object_141631110_5 tLocal12;
                    tLocal12 = tLocal8;
                    Object_141631110_12 tLocal13;
                    sub_0000000140355A80((Object_140355A80*)(&tLocal13), (Object_140355A80_3*)(&tLocal12), (Object_140355A80_4*)((Object_141631110_5*)&tLocal11));
                    void* pLocal14 = StrGetStringByKey(Object_140384160((void*)"strCancel"));
                    void* pLocal15 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                    void* pLocal16 = StrGetStringByKey(Object_140384160((void*)"LogonQueueCancelConfirmText"));
                    sub_00000001415907E0(pLocal16, pLocal15, pLocal14, &tLocal13, &tLocal6, 1);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal13));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal6));
                }
                sub_000000014158F900();
            }
        }
        else
        {
            sub_000000014158F900();
        }
        return;
    }
    void* pLocal17 = pArg2;
    Object_141631110_13 tLocal18;
    if (sub_00000001403670A0(pLocal17, sub_000000014035B680_Arg(&tLocal18, (void*)"BlockingPanelMessage", (void*)20)))
    {
        void* pLocal19 = &pArg2->n88;
        Object_141631110_14 tLocal20;
        if (sub_00000001403670A0(pLocal19, sub_000000014035B680_Arg(&tLocal20, (void*)"SetMode", (void*)7)))
        {
            pArg1->n1B8 = ((Object_141631110_15*)sub_0000000141631F40(pArg2))->n00;
            if (!pArg1->n1B8)
            {
                pArg1->n178 = 0;
                pArg1->p180 = 0;
            }
            return;
        }
        void* pLocal21 = &pArg2->n88;
        Object_141631110_16 tLocal22;
        if (sub_00000001403670A0(pLocal21, sub_000000014035B680_Arg(&tLocal22, (void*)"SetLoginsInQueue", (void*)16)))
        {
            pArg1->n178 = ((Object_141631110_17*)sub_0000000141631F10(pArg2))->n00;
            if (!pArg1->n1B8 && pArg1->n178 > 0)
            {
                pArg1->n1B8 = 1;
            }
            return;
        }
        void* pLocal23 = &pArg2->n88;
        Object_141631110_18 tLocal24;
        if (sub_00000001403670A0(pLocal23, sub_000000014035B680_Arg(&tLocal24, (void*)"SetLogonQueueEstimate", (void*)21)))
        {
            pArg1->p180 = ((Object_141631110_19*)sub_0000000141627FD0(pArg2))->p00;
            if (!pArg1->n1B8)
            {
                pArg1->n1B8 = 1;
            }
            return;
        }
        void* pLocal25 = &pArg2->n88;
        Object_141631110_20 tLocal26;
        if (sub_00000001403670A0(pLocal25, sub_000000014035B680_Arg(&tLocal26, (void*)"ConfirmLoginCancel", (void*)18)))
        {
            sub_00000001403F66C0();
            pArg1->n1B8 = 0;
            sub_00000001416317D0(pArg1, StrGetStringByKey(Object_140384160((void*)"strBNPleaseWait")));
        }
    }
}
