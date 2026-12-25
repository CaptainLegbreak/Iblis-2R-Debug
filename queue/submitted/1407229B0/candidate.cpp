// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_140724FF0;
struct Object_140725050;
struct Object_140728400_1;
struct Object_14088DB70;
struct Object_1409F4B40;
struct Object_1415CD220_2;
struct Object_1415D8460_1;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1407229B0;
struct Object_1407229B0_1;
struct Object_1407229B0_2;
struct Object_1407229B0_3;
struct Object_1407229B0_4;
struct Object_1407229B0_5;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1407229B0
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x67];
    int n5C0;                           // 0x5C0
    char _unk0x5C4[0xC];
    void* p5D0;                         // 0x5D0
    char _unk0x5D8[0x88];
    long long a660[4];
    long long a680[4];
    unsigned char n6A0;                 // 0x6A0
    char _unk0x6A1[0x3];
    int n6A4;                           // 0x6A4
};
struct Object_1407229B0_1
{
    void* _unk0x00[2];
};
struct Object_1407229B0_2
{
    void* _unk0x00[5];
};
struct Object_1407229B0_3
{
    void* _unk0x00[2];
};
struct Object_1407229B0_4
{
    void* _unk0x00[2];
};
struct Object_1407229B0_5
{
    long long _unk0x00[5];
};
struct Interface_1407229B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(unsigned char);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern unsigned char g_0000000145C80557;   // 0x0000000145C80557
extern char g_0000000145C80648[];   // 0x0000000145C80648
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void sub_00000001403965F0(void*);   // 0x00000001403965F0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void* sub_00000001404D5BA0(int, unsigned char);   // 0x00000001404D5BA0
int sub_000000014054D150(void*);   // 0x000000014054D150
bool sub_0000000140724FF0(Object_140724FF0*);   // 0x0000000140724FF0
int sub_0000000140725050(Object_140725050*);   // 0x0000000140725050
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
int sub_0000000140728400(Object_140728400_1*);   // 0x0000000140728400
void sub_000000014088D060(D2UIWidgetStrc*);   // 0x000000014088D060
void sub_000000014088DB70(Object_14088DB70*, UNIT*);   // 0x000000014088DB70
void* sub_00000001408AF790(void*, void*, void*, void*, int, unsigned char, unsigned char, void*, void*);   // 0x00000001408AF790
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A457A0(UNIT*);   // 0x0000000140A457A0
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415CD220(Object_1415CD220_2*, unsigned char);   // 0x00000001415CD220
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x00000001407229B0
void sub_00000001407229B0(Object_1407229B0* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    sub_000000014088DB70((Object_14088DB70*)pArg1, (UNIT*)pLocal1);
    pArg1->p5D0 = pLocal1;
    if (!pLocal1)
    {
        pArg1->n6A4 = 0;
        return;
    }
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 102);
    pArg1->n6A4 = sub_000000014054D150(pLocal1);
    if (sub_00000001404032B0(9))
    {
        pArg1->n6A0 = 0;
    }
    else
    {
        if (sub_00000001404032B0(26))
        {
            pArg1->n6A0 = 1;
        }
        else
        {
            pArg1->n6A0 = (unsigned char)sub_00000001415E72B0(pArg1);
        }
    }
    void* pLocal3 = UISystem::GetPropertyStore();
    unsigned char nLocal4 = (unsigned char)sub_0000000140724FF0((Object_140724FF0*)pArg1);
    sub_00000001404A9F60(pLocal3, (void*)0xFCD8050D13589CE6ULL, &nLocal4);
    int nLocal5 = 0;
    for (; nLocal5 < 4; ++nLocal5)
    {
        if (pArg1->a660[nLocal5])
        {
            unsigned char nLocal6 = 0;
            if (sub_0000000140336790())
            {
                nLocal6 = 1;
            }
            if (!nLocal6)
            {
                ((Interface_1407229B0*)pArg1->a660[nLocal5])->vf10(0);
            }
            void* pLocal7 = sub_0000000140A6E210(pLocal2, nLocal5);
            if (nLocal6 || (pLocal7 && sub_0000000140A457A0((UNIT*)pLocal7)))
            {
                void* pLocal8 = sub_00000001404D5BA0(((int*)g_0000000145C80648)[nLocal5], 1);
                if (pLocal8)
                {
                    ((Interface_1407229B0*)pArg1->a660[nLocal5])->vf10(1);
                    void* pLocal9 = (void*)pArg1->a660[nLocal5];
                    Object_1407229B0_1 tLocal10;
                    from_c_str((Object_140384160*)(&tLocal10), pLocal8);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal10);
                }
            }
        }
        if (pArg1->a680[nLocal5])
        {
            int nLocal11 = 0;
            int nLocal12 = 0;
            for (; nLocal12 < sub_0000000140728400((Object_140728400_1*)pArg1); ++nLocal12)
            {
                if (sub_0000000140A6E210(pLocal2, nLocal5 + nLocal12 * 4))
                {
                    ++nLocal11;
                }
            }
            void* pLocal13 = (void*)pArg1->a680[nLocal5];
            int nLocal14 = sub_0000000140728400((Object_140728400_1*)pArg1);
            void* pLocal15 = StrGetStringByKey(Object_140384160((void*)"BeltQuantityFormatString"));
            Object_1407229B0_2 tLocal17;
            void* pLocal16 = sub_000000014376CC50(&tLocal17, pLocal15, nLocal11, nLocal14);
            Object_1407229B0_3 tLocal18;
            ((sub_00000001403C03E0_Pair*)pLocal16)->Make(&tLocal18);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal18);
            FreeBuffer(*(Buffer*)(&tLocal17));
        }
    }
    if (sub_0000000140724FF0((Object_140724FF0*)pArg1))
    {
        void* pLocal19 = sub_000000014158F8B0();
        sub_00000001415CD220((Object_1415CD220_2*)pLocal19, 1);
    }
    sub_00000001403965F0(&pArg1->n558);
    int nLocal20 = sub_0000000140725050((Object_140725050*)pArg1);
    if (nLocal20 >= 0)
    {
        void* pLocal21 = sub_0000000140A6E210(UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 172), nLocal20);
        if (pLocal21)
        {
            Object_1407229B0_4 tLocal23;
            void* pLocal22 = &tLocal23;
            void* pLocal24 = sub_00000001407279C0(pLocal22, g_0000000145C80557);
            int nLocal25 = pArg1->n5C0;
            void* pLocal26 = pArg1->p5D0;
            Object_1407229B0_5 tLocal27;
            String_000000014005D040(&pArg1->n558, sub_00000001408AF790(&tLocal27, pLocal1, pLocal26, pLocal21, nLocal25, 1, 0, 0, pLocal24));
            FreeBuffer(*(Buffer*)(&tLocal27));
        }
    }
    sub_000000014088D060((D2UIWidgetStrc*)pArg1);
}
