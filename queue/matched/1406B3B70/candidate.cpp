// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Object_1406B3B70;
struct Object_1406B3B70_1;
struct Object_1406B3B70_10;
struct Object_1406B3B70_11;
struct Object_1406B3B70_2;
struct Object_1406B3B70_3;
struct Object_1406B3B70_4;
struct Object_1406B3B70_5;
struct Object_1406B3B70_6;
struct Object_1406B3B70_7;
struct Object_1406B3B70_8;
struct Object_1406B3B70_9;
struct Object_1406B7CA0;
struct Object_1406B7CA0_1;
struct Object_1415EC9C0;
struct Widget;
struct Object_1406B3B70_11
{
    char _unk0x00[0x10];
};
struct Object_1406B3B70_10
{
    char _unk0x00[0x10];
};
struct Object_1406B3B70_9
{
    char _unk0x00[0x90];
};
struct Object_1406B3B70_8
{
    char _unk0x00[0x90];
};
struct Object_1406B3B70_7
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1406B3B70_6
{
    char _unk0x00[0x18];
};
struct Object_1406B3B70_5
{
    char _unk0x00[0x18];
};
struct Object_1406B3B70_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1406B3B70_3
{
    char _unk0x00[0x90];
};
struct Object_1406B3B70_2
{
    char _unk0x00[0x90];
};
struct Object_1406B3B70_1
{
    char _unk0x00[0x90];
};
struct Object_1406B3B70
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1406B7CA0
{
    void* _unk0x00[2];
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    char _unk0x00[0x450];
    D2UIWidgetStrc* p450;                   // 0x450
    char _unk0x458[0x20];
    unsigned char n478;                     // 0x478
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
bool GetVisible(Object_14038FF10*);   // 0x000000014038FF10
void sub_0000000140403D60();   // 0x0000000140403D60
int sub_0000000140536D40();   // 0x0000000140536D40
bool sub_0000000140536DC0();   // 0x0000000140536DC0
void sub_0000000140536E60(void*);   // 0x0000000140536E60
void* sub_00000001405B0EA0(void*);   // 0x00000001405B0EA0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
bool sub_00000001406B74D0(void*, void*);   // 0x00000001406B74D0
void* sub_00000001406B75E0(void*);   // 0x00000001406B75E0
void* sub_00000001406B7CA0(Object_1406B7CA0_1*, Object_1406B7CA0*);   // 0x00000001406B7CA0
void* sub_00000001406B8E60(void*, void*);   // 0x00000001406B8E60
void* sub_00000001406B9620(void*, void*, void*);   // 0x00000001406B9620
void sub_0000000140845840(void*, int);   // 0x0000000140845840
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001415EB2B0(Object_1415EC9C0*, int, unsigned char);   // 0x00000001415EB2B0

// 0x00000001406B3B70
void sub_00000001406B3B70(Widget* pArg1, Object_1406B3B70* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_1406B3B70* pLocal2 = pArg2;
    Object_1406B3B70_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
    {
        unsigned char nLocal4 = 0;
        void* pLocal5 = &pArg2->n88;
        Object_1406B3B70_2 tLocal6;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal6, (void*)"LeftMouseButtonDown", (void*)19)))
            nLocal4 = 1;
        else
        {
            void* pLocal7 = &pArg2->n88;
            Object_1406B3B70_3 tLocal8;
            if (sub_00000001403670A0(pLocal7, sub_000000014035B680(&tLocal8, (void*)"ControllerActionBegin", (void*)21)))
            {
                Object_1406B3B70_4* pLocal9 = (Object_1406B3B70_4*)sub_0000000140699530(pArg2);
                switch (pLocal9->n10)
                {
                case 0:
                    nLocal4 = 1;
                    break;
                case 23:
                    if (sub_0000000140536D40() == 5)
                    {
                        sub_0000000140403D60();
                        nLocal1 = 1;
                    }
                }
            }
        }
        if (nLocal4)
        {
            Object_14038FF10* pLocal10 = (Object_14038FF10*)sub_00000001405B0EA0((void*)"UISwitcher");
            if (pLocal10 && GetVisible(pLocal10) && pArg1->p450 && sub_00000001415E72F0(pArg1->p450))
            {
                D2UIWidgetStrc* pLocal11 = pArg1->p450;
                Object_1406B7CA0 tLocal12;
                int nLocal13 = *(int*)sub_00000001406B7CA0((Object_1406B7CA0_1*)pLocal11, &tLocal12);
                void* pLocal14 = &pArg1->n478;
                Object_1406B3B70_5 tLocal15;
                sub_00000001406B9620(pLocal14, &tLocal15, &nLocal13);
                void* pLocal16 = &pArg1->n478;
                Object_1406B3B70_6 tLocal17;
                if (sub_00000001406B74D0(&tLocal15, sub_00000001406B8E60(pLocal16, &tLocal17)))
                {
                    sub_0000000140845840(pLocal10, ((Object_1406B3B70_7*)sub_00000001406B75E0(&tLocal15))->n04);
                    D2UIWidgetStrc* pLocal18 = pArg1->p450;
                    sub_00000001415EB2B0((Object_1415EC9C0*)pLocal18, nLocal13, 1);
                    nLocal1 = 1;
                }
            }
        }
    }
    else
    {
        Object_1406B3B70* pLocal19 = pArg2;
        Object_1406B3B70_8 tLocal20;
        Object_1406B3B70_9 tLocal21;
        void* pLocal22;
        if (sub_00000001403670A0(pLocal19, sub_000000014035B680(&tLocal21, (void*)"SystemMessage", (void*)13)) && (pLocal22 = &pArg2->n88, sub_00000001403670A0(pLocal22, sub_000000014035B680(&tLocal20, (void*)"ResolutionChanged", (void*)17))) && sub_0000000140536DC0())
        {
            void* pLocal23 = sub_00000001415B16D0(pArg1, (void*)"Anchor");
            if (pLocal23)
            {
                Object_1406B3B70_10 tLocal24;
                Object_1406B3B70_11 tLocal25;
                tLocal25 = *(Object_1406B3B70_11*)sub_000000014069E3F0(pLocal23, &tLocal24);
                sub_0000000140536E60(&tLocal25);
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    pArg1->OnMessage(pArg2);
}
