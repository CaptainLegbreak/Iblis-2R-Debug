// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1415B7850;
struct Object_1415DC670_1;
struct D2UIWidgetStrc
{
    char _unk0x00[0x679];
    unsigned char n679;                     // 0x679
    unsigned char n67A;                     // 0x67A
    char _unk0x67B[0x5];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x167];
    int n7E8;                               // 0x7E8
    int n7EC;                               // 0x7EC
    int n7F0;                               // 0x7F0
    int n7F4;                               // 0x7F4
};

void sub_0000000140446210(void*);   // 0x0000000140446210
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415DC670(Object_1415DC670_1*);   // 0x00000001415DC670
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x00000001415DAFF0
void sub_00000001415DAFF0(D2UIWidgetStrc* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    pArg1->n7E8 = nArg2;
    pArg1->n7EC = nArg3;
    if (sub_00000001406A37A0(pArg4))
        pArg1->n7F0 = *(int*)sub_00000001406A3800(pArg4);
    if (sub_00000001406A37A0(pArg5))
        pArg1->n7F4 = *(int*)sub_00000001406A3800(pArg5);
    if (pArg1->n67A && pArg1->n7F4 >= 0)
    {
        Object_1415B7850* pLocal1 = (Object_1415B7850*)(&pArg1->n680);
        sub_00000001415B7850(pLocal1, pArg1->n7F4);
    }
    else if (pArg1->n679 && sub_00000001415E72B0(pArg1))
    {
        Object_1415B7850* pLocal2 = (Object_1415B7850*)(&pArg1->n680);
        sub_00000001415B7850(pLocal2, pArg1->n7EC);
    }
    else if ((sub_00000001415E72F0(pArg1) || sub_00000001415E72B0(pArg1)) && pArg1->n7F0 >= 0)
    {
        Object_1415B7850* pLocal3 = (Object_1415B7850*)(&pArg1->n680);
        sub_00000001415B7850(pLocal3, pArg1->n7F0);
    }
    else
    {
        Object_1415B7850* pLocal4 = (Object_1415B7850*)(&pArg1->n680);
        sub_00000001415B7850(pLocal4, pArg1->n7E8);
    }
    sub_00000001415DC670((Object_1415DC670_1*)pArg1);
    sub_0000000140446210(pArg4);
    sub_0000000140446210(pArg5);
}
