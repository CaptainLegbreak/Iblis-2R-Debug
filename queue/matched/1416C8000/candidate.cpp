// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2RLoadingStrc;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_14038FF10;
struct Object_1415D8460_1;
struct Object_1415E7330;
struct Object_1416872D0;
struct Object_1416C8CB0_1;
struct Object_1416CA760;
struct Object_1416CA850;
struct UNIT;
struct Object_1416C8000;
struct Object_1416C8000_1;
struct Object_1416C8000_2;
struct Object_1416C8000_3;
struct Object_1416C8000_4;
struct Object_1416C8000
{
    char _unk0x00[0x180];
    void* p180;                         // 0x180
    char _unk0x188[0x8];
    int n190;                           // 0x190
    char _unk0x194[0x4];
    void* p198;                         // 0x198
};
struct Object_1416C8000_1
{
    long long _unk0x00[5];
};
struct Object_1416C8000_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1416C8000_3
{
    void* _unk0x00[2];
};
struct Object_1416C8000_4
{
    void* _unk0x00[2];
};
struct Interface_1416C8000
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_000000014050BF60(UNIT*);   // 0x000000014050BF60
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001408AF1E0(void*);   // 0x00000001408AF1E0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
bool sub_000000014158F9C0();   // 0x000000014158F9C0
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
int sub_00000001416872D0(Object_1416872D0*, int, unsigned char, int);   // 0x00000001416872D0
void sub_00000001416C8CB0(Object_1416C8CB0_1*, int);   // 0x00000001416C8CB0
void sub_00000001416CA6E0(void*, unsigned char);   // 0x00000001416CA6E0
void sub_00000001416CA760(Object_1416CA760*);   // 0x00000001416CA760
void sub_00000001416CA850(Object_1416CA850*);   // 0x00000001416CA850
void* sub_00000001416CBA50(void*, void*);   // 0x00000001416CBA50
int sub_000000014199F000();   // 0x000000014199F000

// 0x00000001416C8000
void sub_00000001416C8000(Object_1416C8000* pArg1)
{
    pArg1->n190 = sub_000000014199F000();
    sub_00000001416CA6E0(pArg1, 0);
    sub_00000001416CA760((Object_1416CA760*)pArg1);
    void* pLocal1 = sub_00000001406994F0(pArg1, (void*)"PlayerName");
    if (pLocal1)
    {
        if (sub_000000014158F9C0())
        {
            Object_1416C8000_2* pLocal2 = (Object_1416C8000_2*)sub_0000000140F53D60();
            if (pLocal2)
            {
                unsigned char nLocal4;
                Object_1416C8000_1 tLocal3;
                String_143E5C680(&tLocal3, &pLocal2->n10, (unsigned long long)Allocator_143E5C680(&nLocal4));
                Object_1416C8000_3 tLocal5;
                ((sub_00000001403C03E0_Pair*)(&tLocal3))->Make(&tLocal5);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal5);
                FreeBuffer(*(Buffer*)(&tLocal3));
            }
        }
        else
        {
            void* pLocal6 = sub_000000014039CEC0(sub_0000000140367E00());
            if (pLocal6)
            {
                Object_1416C8000_4 tLocal7;
                from_c_str((Object_140384160*)(&tLocal7), sub_000000014050BF60((UNIT*)pLocal6));
                sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal7);
            }
        }
    }
    sub_00000001416C8CB0((Object_1416C8CB0_1*)pArg1, pArg1->n190);
    if (sub_0000000140336790())
    {
        void* pLocal8 = sub_00000001408AF1E0(sub_000000014158F8B0());
        if (pLocal8 && pLocal8 != pArg1 && sub_000000014038FF10((Object_14038FF10*)pLocal8))
        {
            pArg1->p180 = pLocal8;
        }
        sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
        void* pLocal9 = sub_00000001416CBA50(pArg1, (void*)"FriendsList");
        if (pLocal9 && GetGeneratedItemCount(pLocal9) > 0)
        {
            sub_00000001416872D0((Object_1416872D0*)pLocal9, 0, 0, 2);
        }
        else
        {
            void* pLocal10 = sub_00000001406A2C30(pArg1, (void*)"AddFriends");
            if (pLocal10)
            {
                sub_00000001415E7330((Object_1415E7330**)pLocal10);
            }
        }
    }
    else
    {
        sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    }
    if (sub_0000000140336690() || sub_0000000140481490())
    {
        if (!sub_000000014158F9C0())
        {
            sub_0000000140536DD0(0);
        }
        if (pArg1->p198)
        {
            ((Interface_1416C8000*)pArg1->p198)->vf9((unsigned char)sub_000000014158F9C0());
            ((Interface_1416C8000*)pArg1->p198)->vf10((unsigned char)sub_000000014158F9C0());
        }
        void* pLocal11 = sub_00000001416CBA50(pArg1, (void*)"FriendsList");
        if (pLocal11 && GetGeneratedItemCount(pLocal11) > 0)
        {
            sub_00000001416872D0((Object_1416872D0*)pLocal11, 0, 0, 2);
        }
        sub_00000001416CA850((Object_1416CA850*)pArg1);
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}
