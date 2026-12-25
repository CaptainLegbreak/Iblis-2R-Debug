// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140384160;
struct Object_14038FF10;
struct Object_14055F7C0;
struct Object_1408AF240;
struct Object_1415A2F00;
struct Object_1415D8460_1;
struct Object_1416B8840;
struct Object_1416B8A00;
struct Object_1416B9D00;
struct Widget;
struct Object_1416B80F0;
struct Object_1416B80F0_1;
struct Object_1416B80F0_2;
struct Object_1416B80F0_3;
struct Object_1416B80F0_4;
struct Object_1416B80F0_5;
struct Object_1416B80F0_6;
struct Object_1416B80F0_7;
struct Object_1416B80F0_8;
struct Object_1416B80F0_9;
struct Object_1416B80F0_10;
struct Object_1416B80F0_11;
struct Object_1416B80F0_12;
struct Object_1416B80F0_13;
struct Object_1416B80F0_14;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[3];
};
struct Values_1416B80F0
{
    int n0;
    int n1;
};

struct Object_1416B80F0
{
    void* _unk0x00[18];
};
struct Object_1416B80F0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_1416B80F0_2
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
};
struct Object_1416B80F0_3
{
    int n00;                            // 0x00
};
struct Object_1416B80F0_4
{
    void* _unk0x00[2];
};
struct Object_1416B80F0_5
{
    void* _unk0x00[12];
};
struct Object_1416B80F0_6
{
    void* _unk0x00[2];
};
struct Object_1416B80F0_7
{
    void* _unk0x00[18];
};
struct Object_1416B80F0_8
{
    void* _unk0x00[18];
};
struct Object_1416B80F0_9
{
    void* _unk0x00[18];
};
struct Object_1416B80F0_10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1416B80F0_11
{
    void* _unk0x00[18];
};
struct Object_1416B80F0_12
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1416B80F0_13
{
    void* _unk0x00[18];
};
struct Object_1416B80F0_14
{
    long long _unk0x00[18];
};
struct Interface_1416B80F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(Values_1416B80F0);
};
struct Interface_1416B80F0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(Values_1416B80F0);
    virtual void vf9(int);
    virtual void vf10(int);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415A2F00(Object_1415A2F00*);   // 0x00000001415A2F00
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001416B8840(Object_1416B8840*);   // 0x00000001416B8840
void sub_00000001416B8A00(Object_1416B8A00*);   // 0x00000001416B8A00
void sub_00000001416B8DD0(void*, int);   // 0x00000001416B8DD0
void sub_00000001416B9D00(Object_1416B9D00*, unsigned char);   // 0x00000001416B9D00
void* sub_0000000143C63600(void*, void*);   // 0x0000000143C63600

// 0x00000001416B80F0
void sub_00000001416B80F0(Object_1416B80F0_2* pArg1, Object_1416B80F0_1* pArg2)
{
    void* pLocal1 = pArg2;
    Object_1416B80F0 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"ChatChannelsMessage", (void*)19)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case -7196548109592666504:
            sub_00000001416B8840((Object_1416B8840*)pArg1);
            break;
        case -1954736565605281316:
            sub_00000001416B8DD0(pArg1, sub_00000001408AF240((Object_1408AF240*)pArg1->p98));
            break;
        case 7449768368259142236:
            sub_00000001416B8A00((Object_1416B8A00*)pArg1);
            break;
        case -3563091930221682480:
        {
            if (!sub_00000001415A2F00((Object_1415A2F00*)sub_00000001415BA5F0()))
            {
                Object_1416B80F0_3* pLocal3 = (Object_1416B80F0_3*)sub_000000014055F7C0((Object_14055F7C0*)sub_00000001415BA5F0());
                if (!pLocal3->n00)
                {
                    void* pLocal4 = pArg1->p88;
                        Object_1416B80F0_4 tLocal5;
                    from_c_str((Object_140384160*)(&tLocal5), StrGetStringByKey(Object_140384160((void*)"ChatHistory")));
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal4, &tLocal5);
                    void* pLocal6 = sub_00000001415BA5F0();
                    sub_00000001416B9D00((Object_1416B9D00*)pLocal6, 1);
                }
                else
                {
                        Object_1416B80F0_5 tLocal7;
                    sub_00000001405715E0(&tLocal7);
                    sub_0000000143C63600(pLocal3, &tLocal7);
                    void* pLocal8 = pArg1->p88;
                        Object_1416B80F0_6 tLocal9;
                    ((sub_00000001403C03E0_Pair*)(&tLocal7))->Make(&tLocal9);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal8, &tLocal9);
                    ((Array_140572060*)(&tLocal7))->Array_140572060::~Array_140572060();
                }
            }
            if (sub_000000014038FF10((Object_14038FF10*)pArg1->p90))
            {
                sub_00000001416B8840((Object_1416B8840*)pArg1);
            }
        }
        }
    }
    else
    {
        void* pLocal10 = pArg2;
        Object_1416B80F0_7 tLocal11;
        if (sub_00000001403670A0(pLocal10, sub_000000014035B680_Arg(&tLocal11, (void*)"InputMessage", (void*)12)))
        {
            void* pLocal12 = &pArg2->n88;
            Object_1416B80F0_9 tLocal15;
            Object_1416B80F0_8 tLocal13;
            void* pLocal14;
            if (sub_00000001403670A0(pLocal12, sub_000000014035B680_Arg(&tLocal13, (void*)"LeftMouseButtonDown", (void*)19)) || (pLocal14 = &pArg2->n88, sub_00000001403670A0(pLocal14, sub_000000014035B680_Arg(&tLocal15, (void*)"RightMouseButtonDown", (void*)20))))
            {
                Object_1416B80F0_10* pLocal16 = (Object_1416B80F0_10*)sub_0000000140699530(pArg2);
                if (sub_000000014038FF10((Object_14038FF10*)pArg1->p90) && !((Interface_1416B80F0*)pArg1)->vf8(Values_1416B80F0{ pLocal16->n04, pLocal16->n08 }) && !((Interface_1416B80F0_1*)pArg1->p90)->vf8(Values_1416B80F0{ pLocal16->n04, pLocal16->n08 }))
                {
                    sub_00000001416B8840((Object_1416B8840*)pArg1);
                }
            }
            else
            {
                void* pLocal17 = &pArg2->n88;
                Object_1416B80F0_11 tLocal18;
                if (sub_00000001403670A0(pLocal17, sub_000000014035B680_Arg(&tLocal18, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
                {
                    Object_1416B80F0_12* pLocal19 = (Object_1416B80F0_12*)sub_0000000140699530(pArg2);
                    switch (pLocal19->n10)
                    {
                    case 23:
                        if (sub_000000014038FF10((Object_14038FF10*)pArg1->p90))
                        {
                            sub_00000001416B8840((Object_1416B8840*)pArg1);
                            sub_000000014158F900();
                        }
                        break;
                    case 7:
                    case 8:
                    case 19:
                    case 20:
                        if (sub_000000014038FF10((Object_14038FF10*)pArg1->p90))
                        {
                            sub_000000014158F900();
                        }
                    }
                }
            }
        }
        else
        {
            void* pLocal20 = pArg2;
            void* pLocal22;
            Object_1416B80F0_14 tLocal23;
            Object_1416B80F0_13 tLocal21;
            if (sub_00000001403670A0(pLocal20, sub_000000014035B680_Arg(&tLocal21, (void*)"SystemMessage", (void*)13)) && (pLocal22 = &pArg2->n88, sub_00000001403670A0(pLocal22, sub_000000014035B680_Arg(&tLocal23, (void*)"RenderingToHDChanged", (void*)20))))
            {
                ((Interface_1416B80F0_1*)pArg1->p90)->vf9(0);
                ((Interface_1416B80F0_1*)pArg1->p90)->vf10(0);
            }
        }
    }
    OnMessage((Widget*)pArg1, pArg2);
}
