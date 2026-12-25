// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_143F2BEB0;
struct Object_143F2BEB0_1;
struct Object_143F2BEB0_2;
struct Object_143F2BEB0_3;
struct Object_143F2BEB0_4;
struct Object_143F2C530;
struct Widget;
struct Object_143F2BEB0_4
{
    char _unk0x00[0x90];
};
struct Object_143F2BEB0_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F2BEB0_2
{
    char _unk0x00[0x90];
};
struct Object_143F2BEB0_1
{
    char _unk0x00[0x90];
};
struct Object_143F2BEB0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F2C530
{
    char _unk0x00[0x190];
    D2UIWidgetStrc* p190;                   // 0x190
    char _unk0x198[0x10];
    void* p1A8;                             // 0x1A8
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001415E7330(void*);   // 0x00000001415E7330
void sub_0000000143F267B0(Widget*, void*);   // 0x0000000143F267B0
void sub_0000000143F2C360(void*);   // 0x0000000143F2C360
void sub_0000000143F2C460(void*);   // 0x0000000143F2C460
void sub_0000000143F2C530(Object_143F2C530*);   // 0x0000000143F2C530
void sub_0000000143F2C610(void*);   // 0x0000000143F2C610

// 0x0000000143F2BEB0
void sub_0000000143F2BEB0(Object_143F2C530* pArg1, Object_143F2BEB0* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143F2BEB0* pLocal2 = pArg2;
    Object_143F2BEB0_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"LootFilterItemPanelMessage", (void*)26)))
    {
        nLocal1 = 1;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xF5F6752C90E6FAFDULL:
            sub_0000000143F2C360(pArg1);
            break;
        case 0x7C061A606D12283ULL:
            sub_0000000143F2C460(pArg1);
            break;
        case 0x3D936D07308F518AULL:
            sub_0000000143F2C530(pArg1);
            break;
        case 0xA72F7BAE7B42BF96ULL:
            sub_0000000143F2C610(pArg1);
            break;
        default:
            sub_0000000143F267B0((Widget*)pArg1, pArg2);
        }
    }
    else
    {
        Object_143F2BEB0* pLocal4 = pArg2;
        Object_143F2BEB0_2 tLocal5;
        if (sub_00000001403670A0(pLocal4, sub_000000014035B680(&tLocal5, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
        {
            Object_143F2BEB0_3* pLocal6 = (Object_143F2BEB0_3*)sub_0000000140699530(pArg2);
            void* pLocal7 = &pArg2->n88;
            Object_143F2BEB0_4 tLocal8;
            if (sub_00000001403670A0(pLocal7, sub_000000014035B680(&tLocal8, (void*)"ControllerActionBegin", (void*)21)) && (pLocal6->n10 == 23 || pLocal6->n10 == 0) && sub_00000001415E72F0(pArg1->p190))
            {
                sub_00000001415E7330(pArg1->p1A8);
                sub_000000014158F900();
                nLocal1 = 1;
            }
        }
    }
    if (!nLocal1)
        sub_0000000143F267B0((Widget*)pArg1, pArg2);
}
