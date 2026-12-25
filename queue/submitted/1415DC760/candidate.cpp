// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B7850;
struct Object_1415DC670_1;
struct Object_1415DC760;
struct Object_1415DC760
{
    char _unk0x00[0x680];
    unsigned char n680;                 // 0x680
    char _unk0x681[0x16B];
    int n7EC;                           // 0x7EC
};

void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415DC670(Object_1415DC670_1*);   // 0x00000001415DC670

// 0x00000001415DC760
void sub_00000001415DC760(Object_1415DC760* pArg1)
{
    void* pLocal1 = &pArg1->n680;
    sub_00000001415B7850((Object_1415B7850*)pLocal1, pArg1->n7EC);
    sub_00000001415DC670((Object_1415DC670_1*)pArg1);
}
