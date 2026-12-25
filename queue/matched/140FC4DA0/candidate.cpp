// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140485AA0;
struct Object_140FC6450;
struct Object_140FC65B0;
struct Object_140FC6600;
struct Object_140FC6630;
struct Object_140FC6680;
struct Object_140FC66B0;
struct Object_140FC4DA0;
struct Object_140FC4DA0_1;
struct Object_140FC4DA0_2;
struct Object_140FC4DA0_3;
struct Object_140FC4DA0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x10];
    unsigned long long n38;             // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0x2AF];
    unsigned char n2F0;                 // 0x2F0
    char _unk0x2F1[0x20037];
    Object_140FC4DA0_1* p20328;         // 0x20328
};
struct Object_140FC4DA0_1
{
    char _unk0x00[0x20038];
    int n20038;                         // 0x20038
};
struct Object_140FC4DA0_2
{
    void* _unk0x00[2];
};
struct Object_140FC4DA0_3
{
    void* _unk0x00[2];
};
struct Interface_140FC4DA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
    virtual void vf7();
    virtual bool vf8();
};

void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void sub_0000000140FC6450(Object_140FC6450*);   // 0x0000000140FC6450
bool sub_0000000140FC65B0(Object_140FC65B0*, void*);   // 0x0000000140FC65B0
bool sub_0000000140FC6600(Object_140FC6600*);   // 0x0000000140FC6600
bool sub_0000000140FC6630(Object_140FC6630*, void*);   // 0x0000000140FC6630
bool sub_0000000140FC6680(Object_140FC6680*);   // 0x0000000140FC6680
bool sub_0000000140FC66B0(Object_140FC66B0*);   // 0x0000000140FC66B0
void* sub_0000000140FE48D0(void*, void*, void*);   // 0x0000000140FE48D0
void* sub_0000000140FE95C0(void*, void*);   // 0x0000000140FE95C0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140FE9D20(void*, void*);   // 0x0000000140FE9D20
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143C64490(void*, void*);   // 0x0000000143C64490
void sub_0000000143C6A0C0(void*);   // 0x0000000143C6A0C0

namespace NetworkProtocolLayer {
// 0x0000000140FC4DA0
void Disconnect_140FC4DA0(Object_140FC4DA0* pArg1)
{
    if (sub_0000000140FC6600((Object_140FC6600*)pArg1) || (((Interface_140FC4DA0*)pArg1)->vf8() && (sub_0000000140FC65B0((Object_140FC65B0*)pArg1, pArg1->p20) || sub_0000000140FC66B0((Object_140FC66B0*)pArg1))))
    {
        if (sub_0000000140FC65B0((Object_140FC65B0*)pArg1, pArg1->p20))
        {
            sub_0000000143C6A0C0(pArg1->p20);
        }
        sub_0000000140FC6450((Object_140FC6450*)pArg1);
        return;
    }
    if (sub_0000000140FC65B0((Object_140FC65B0*)pArg1, pArg1->p20) || pArg1->p20328->n20038 == 2)
    {
        unsigned char nLocal1 = 105;
        Object_140FC4DA0_2 tLocal2;
        ((Interface_140FC4DA0*)pArg1)->vf6(sub_0000000140485AA0((Object_140485AA0*)(&tLocal2), (long long)(&nLocal1), 1));
        return;
    }
    if (sub_0000000140FC6630((Object_140FC6630*)pArg1, pArg1->p18) || sub_0000000140FC6680((Object_140FC6680*)pArg1))
    {
        void* pLocal3 = (void*)pArg1->n38;
        ++pArg1->n38;
        void* pLocal4 = pLocal3;
        void* pLocal5 = (void*)TIME_GetNanoseconds();
        int nLocal6 = 2;
        Object_140FC4DA0_3 tLocal8;
        void* pLocal7 = sub_0000000140FE48D0(&tLocal8, &nLocal6, &pLocal5);
        void* pLocal9 = &pArg1->n40;
        sub_0000000140FE95C0(sub_0000000140FE9D20(pLocal9, &pLocal4), pLocal7);
        pArg1->n2F0 = 1;
        sub_0000000143C64490(pLocal4, pArg1->p18);
        sub_0000000140FC6450((Object_140FC6450*)pArg1);
    }
}
}
