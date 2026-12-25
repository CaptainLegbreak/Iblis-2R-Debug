// The code of 0x00000001415DC760 with other addresses and constants; the names are placeholders.
struct Object_1415B7850;
struct Object_1415DC670_1;
struct Object_1415DC7B0;
struct Object_1415DC7B0
{
    char _unk0x00[0x680];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x167];
    int n7E8;                               // 0x7E8
};

void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415DC670(Object_1415DC670_1*);   // 0x00000001415DC670

// 0x00000001415DC7B0
void sub_00000001415DC7B0(Object_1415DC7B0* pArg1)
{
    void* pLocal1 = &pArg1->n680;
    sub_00000001415B7850((Object_1415B7850*)pLocal1, pArg1->n7E8);
    sub_00000001415DC670((Object_1415DC670_1*)pArg1);
}
