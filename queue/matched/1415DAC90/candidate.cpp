// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14069E5A0;
struct Object_140744860;
struct Object_140744860_1;
struct Object_1408966B0;
struct Object_1415B7850;
struct Object_1415DC670_1;
struct Object_1415DAC90;
struct Object_1415DAC90_1;
struct Object_1415DAC90_1;
struct Object_1415DAC90
{
    char _unk0x00[0x679];
    unsigned char n679;                 // 0x679
    char _unk0x67A[0x6];
    unsigned char n680;                 // 0x680
    char _unk0x681[0x167];
    int n7E8;                           // 0x7E8
    int n7EC;                           // 0x7EC
    char _unk0x7F0[0x4];
    int n7F4;                           // 0x7F4
    char _unk0x7F8[0x10];
    unsigned char n808;                 // 0x808
    char _unk0x809[0xB];
    float f814;                         // 0x814
};
struct Object_1415DAC90_1
{
    void* _unk0x00[2];
};

void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0
void sub_0000000140744860(Object_140744860*, Object_140744860_1*);   // 0x0000000140744860
int sub_00000001408966B0(Object_1408966B0*);   // 0x00000001408966B0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415DC670(Object_1415DC670_1*);   // 0x00000001415DC670
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x00000001415DAC90
void sub_00000001415DAC90(Object_1415DAC90* pArg1)
{
    if (sub_00000001408966B0((Object_1408966B0*)(&pArg1->n680)) == pArg1->n7F4)
    {
        void* pLocal1 = &pArg1->n680;
        sub_00000001415B7850((Object_1415B7850*)pLocal1, pArg1->n679 && sub_00000001415E72B0(pArg1) ? pArg1->n7EC : pArg1->n7E8);
        sub_00000001415DC670((Object_1415DC670_1*)pArg1);
    }
    void* pLocal2 = &pArg1->n680;
    Object_1415DAC90_1 tLocal3;
    tLocal3 = *(Object_1415DAC90_1*)(&pArg1->n808);
    sub_0000000140744860((Object_140744860*)pLocal2, (Object_140744860_1*)(&tLocal3));
    void* pLocal4 = &pArg1->n680;
    sub_000000014069E5A0((Object_14069E5A0*)pLocal4, pArg1->f814);
}
