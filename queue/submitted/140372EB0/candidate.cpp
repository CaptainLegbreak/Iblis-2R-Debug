// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2DataTablesStrc;
struct Object_140397890_1;
struct Object_140398680;
struct UNIT;
struct Object_140372EB0;
struct Object_140372EB0_1;
struct Object_140372EB0_2;
struct Object_140372EB0_3;
struct Object_140372EB0_4;
struct Object_140372EB0_5;
struct Object_140372EB0_6;
struct Object_140372EB0_7;
struct Object_140372EB0_8;
struct Object_140372EB0_9;
struct Object_140372EB0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x518];
    unsigned char nEE8;                 // 0xEE8
};
struct Object_140372EB0_1
{
    char _unk0x00[0x1460];
    unsigned char n1460;                // 0x1460
};
struct Object_140372EB0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[4];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[4];
    void* p60;                          // 0x60
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[4];
};
struct Object_140372EB0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140372EB0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140372EB0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140372EB0_6
{
    char _unk0x00[0x18C];
    unsigned char n18C;                 // 0x18C
};
struct Object_140372EB0_7
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_140372EB0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_140372EB0_9
{
    long long _unk0x00[4];
};

struct Static_140385890
{
    Static_140385890();   // 0x0000000140385890
    ~Static_140385890();   // 0x0000000140387430
    void* _unk0x00[1];
};
extern unsigned char g_0000000149D2C5B8;   // 0x0000000149D2C5B8
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_0000000140378AD0(void*, unsigned char);   // 0x0000000140378AD0
void sub_0000000140378D50(void*, unsigned char);   // 0x0000000140378D50
void sub_0000000140379390(void*, unsigned char);   // 0x0000000140379390
void sub_0000000140379620(void*, unsigned char);   // 0x0000000140379620
int sub_00000001403810F0(UNIT*, int, int);   // 0x00000001403810F0
// iblis: differs the result is used here
void sub_0000000140382C30(void*, void*);   // 0x0000000140382C30
void sub_00000001403877E0(void*);   // 0x00000001403877E0
void sub_000000014038A480(void*, int);   // 0x000000014038A480
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000140396420(void*);   // 0x0000000140396420
void* sub_0000000140397890(Object_140397890_1*);   // 0x0000000140397890
void sub_0000000140398680(Object_140398680*, void*);   // 0x0000000140398680
void sub_00000001403996B0(void*, void*);   // 0x00000001403996B0
void* sub_000000014039A150(void*);   // 0x000000014039A150
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001437962A0(int*, int);   // 0x00000001437962A0

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_140372EB0_1
{
    Object_140372EB0_3 tLocal5;
    Object_140372EB0_4 tLocal6;
    Object_140372EB0_5 tLocal7;
    Object_140372EB0_8 tLocal17;
    void* pLocal3;
    int nLocal14;
    int nLocal8;
    Object_140372EB0_6* pLocal10;
    int nLocal1;
    int nLocal13;
    int nLocal15;
    Object_140372EB0_1* pLocal2;
    void* pLocal9;
    void* pLocal11;
    Object_140372EB0_7* pLocal12;
    Object_140372EB0_2 tLocal4;
    void* pLocal16;
    Object_140372EB0_9 tLocal18;
};

// 0x0000000140372EB0
void* sub_0000000140372EB0()
{
    Frame_140372EB0_1 tFrame1;
    static Static_140385890 s_t149D2C598;
    tFrame1.nLocal1 = 0x1388;
    tFrame1.pLocal2 = (Object_140372EB0_1*)DataTablesGetInstance(((Object_140372EB0*)GetGlobalInitParams())->n9CF);
    if (!g_0000000149D2C5B8)
    {
        g_0000000149D2C5B8 = 1;
        sub_00000001403996B0(&s_t149D2C598, (void*)((long long)sub_000000014039A150(&tFrame1.pLocal2->n1460) * 3));
        sub_0000000140382C30(&tFrame1.pLocal3, &tFrame1.nLocal1);
        tFrame1.tLocal4.p00 = (void*)1500;
        __stosb((unsigned char*)(&tFrame1.tLocal5), 0, 1);
        sub_0000000140378AD0(&tFrame1.tLocal4.n08, tFrame1.tLocal5.n00);
        sub_0000000140398680((Object_140398680*)(&s_t149D2C598), &tFrame1.tLocal4);
        sub_00000001403877E0(&tFrame1.tLocal4);
        tFrame1.tLocal4.p30 = (void*)1500;
        __stosb((unsigned char*)(&tFrame1.tLocal6), 0, 1);
        sub_0000000140379390(&tFrame1.tLocal4.n38, tFrame1.tLocal6.n00);
        sub_0000000140398680((Object_140398680*)(&s_t149D2C598), &tFrame1.tLocal4.p30);
        sub_00000001403877E0(&tFrame1.tLocal4.p30);
        if (((Object_140372EB0*)GetGlobalInitParams())->nEE8)
        {
            tFrame1.tLocal4.p60 = (void*)1500;
            __stosb((unsigned char*)(&tFrame1.tLocal7), 0, 1);
            sub_0000000140379620(&tFrame1.tLocal4.n68, tFrame1.tLocal7.n00);
            sub_0000000140398680((Object_140398680*)(&s_t149D2C598), &tFrame1.tLocal4.p60);
            sub_00000001403877E0(&tFrame1.tLocal4.p60);
            tFrame1.nLocal8 = (int)(long long)sub_000000014039A150(&tFrame1.pLocal2->n1460);
            tFrame1.pLocal9 = &tFrame1.pLocal2->n1460;
            tFrame1.pLocal10 = (Object_140372EB0_6*)sub_0000000140396420(tFrame1.pLocal9);
            tFrame1.pLocal11 = sub_0000000140397890((Object_140397890_1*)tFrame1.pLocal9);
            for (; tFrame1.pLocal10 != tFrame1.pLocal11; tFrame1.pLocal10 = (Object_140372EB0_6*)(&tFrame1.pLocal10->n18C))
            {
                tFrame1.pLocal12 = (Object_140372EB0_7*)tFrame1.pLocal10;
                sub_000000014038A480(&tFrame1.pLocal3, tFrame1.pLocal12->n04);
            }
            sub_000000014038A480(&tFrame1.pLocal3, 1);
            sub_000000014038A480(&tFrame1.pLocal3, 40);
            sub_000000014038A480(&tFrame1.pLocal3, 75);
            sub_000000014038A480(&tFrame1.pLocal3, 103);
            sub_000000014038A480(&tFrame1.pLocal3, 109);
            sub_000000014038A480(&tFrame1.pLocal3, 1);
            sub_00000001437962A0(&tFrame1.nLocal13, tFrame1.nLocal8);
            tFrame1.nLocal14 = 0;
            for (; tFrame1.nLocal14 < tFrame1.nLocal8; ++tFrame1.nLocal14)
            {
                tFrame1.nLocal15 = sub_00000001403810F0((UNIT*)(&tFrame1.nLocal13), 1, tFrame1.nLocal8 - 1);
                sub_000000014038A480(&tFrame1.pLocal3, tFrame1.nLocal15);
            }
        }
        else
        {
            sub_000000014038A480(&tFrame1.pLocal3, 40);
            sub_000000014038A480(&tFrame1.pLocal3, 75);
            sub_000000014038A480(&tFrame1.pLocal3, 103);
            sub_000000014038A480(&tFrame1.pLocal3, 109);
            sub_000000014038A480(&tFrame1.pLocal3, 1);
        }
        tFrame1.pLocal16 = (void*)5000;
        __stosb((unsigned char*)(&tFrame1.tLocal17), 0, 1);
        sub_0000000140378D50(&tFrame1.tLocal18, tFrame1.tLocal17.n00);
        sub_0000000140398680((Object_140398680*)(&s_t149D2C598), &tFrame1.pLocal16);
        sub_00000001403877E0(&tFrame1.pLocal16);
    }
    return &s_t149D2C598;
}
