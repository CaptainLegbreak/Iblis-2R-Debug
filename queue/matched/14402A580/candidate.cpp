// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14402BF10_1;
struct Object_14402A580;
struct Object_14402A580_1;
struct Object_14402A580_2;
struct Object_14402A580_3;
struct Object_14402A580_4;
struct Object_14402A580_5;
struct Object_14402A580
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                  // 0x88
};
struct Object_14402A580_1
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[1];
};
struct Object_14402A580_2
{
    void* _unk0x00[18];
};
struct Object_14402A580_3
{
    void* _unk0x00[18];
};
struct Object_14402A580_4
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_14402A580_5
{
    long long _unk0x00[18];
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
void sub_000000014402A860(void*);   // 0x000000014402A860
void sub_000000014402B530(void*, void*);   // 0x000000014402B530
void sub_000000014402BF10(Object_14402BF10_1*);   // 0x000000014402BF10

// 0x000000014402A580
void sub_000000014402A580(void* pArg1, Object_14402A580* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n00))
    {
    case -859472730525650535:
        Object_14402A580_1 tLocal1;
        tLocal1.p08 = &pArg2->n88;
        Object_14402A580_2 tLocal2;
        if (sub_00000001403670A0(tLocal1.p08, sub_000000014035B680_Arg(&tLocal2, (void*)"Confirm", (void*)7)))
        {
            sub_000000014402A860(pArg1);
        }
        break;
    case 5395426454304153666:
    {
        Object_14402A580_4* pLocal3 = (Object_14402A580_4*)sub_0000000140699530(pArg2);
        sub_000000014402B530(&tLocal1, pArg1);
        if (!sub_0000000140336790())
        {
            tLocal1.p10 = &pArg2->n88;
                Object_14402A580_3 tLocal4;
            if (sub_00000001403670A0(tLocal1.p10, sub_000000014035B680_Arg(&tLocal4, (void*)"KeyDown", (void*)7)) && !sub_000000014158EA50() && pLocal3->n10 == 13)
            {
                sub_000000014402BF10((Object_14402BF10_1*)(&tLocal1));
            }
            break;
        }
        tLocal1.p18 = &pArg2->n88;
            Object_14402A580_5 tLocal5;
        if (sub_00000001403670A0(tLocal1.p18, sub_000000014035B680_Arg(&tLocal5, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
        {
            switch (pLocal3->n10)
            {
            case 9:
                sub_000000014402BF10((Object_14402BF10_1*)(&tLocal1));
            }
        }
    }
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
