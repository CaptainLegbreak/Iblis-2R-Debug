// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_0000000140755B80;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14040CB30;
struct Object_1406A3DF0;
struct Object_1415B0BC0;
struct Object_1415D8460_1;
struct Widget;
struct Object_1416BDAE0;
struct Object_1416BDAE0_1;
struct Object_1416BDAE0_2;
struct Object_1416BDAE0_3;
struct Object_1416BDAE0_4;
struct Object_1416BDAE0
{
    void* _unk0x00[2];
};
struct Object_1416BDAE0_1
{
    long long _unk0x00[5];
};
struct Object_1416BDAE0_2
{
    Object_1416BDAE0_2() = default;
    Object_1416BDAE0_2(int, int, int);
    long long _unk0x00[17];
};
struct Interface_1416BDAE0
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
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Interface_1416BDAE0_1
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
struct Interface_1416BDAE0_2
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
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Interface_1416BDAE0_3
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
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Interface_1416BDAE0_4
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
struct Interface_1416BDAE0_5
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
extern char g_0000000145FC77A5[];   // 0x0000000145FC77A5
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
struct Object_1416BDAE0_3
{
    Object_1416BDAE0_3(Object_1416BDAE0_2, Object_1416BDAE0_2);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_1416BDAE0_4
{
    Object_1416BDAE0_4(Object_1416BDAE0_2, Object_1416BDAE0_2);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1416BDAE0_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_000000014040CB30(Object_14040CB30*, void*);   // 0x000000014040CB30
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void* sub_000000014072BAA0(void*, void*);   // 0x000000014072BAA0
void* sub_000000014072C340(void*, void*);   // 0x000000014072C340
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
void sub_00000001415B0BC0(Object_1415B0BC0*, int);   // 0x00000001415B0BC0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void* sub_00000001416C49E0(void*, void*);   // 0x00000001416C49E0
void* sub_00000001416C6370(void*);   // 0x00000001416C6370

// 0x00000001416BDAE0
void sub_00000001416BDAE0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001416C6370(sub_000000014168C990());
    void* pLocal2 = (void*)(long long)nArg3;
    void* pLocal3 = sub_00000001416C49E0(pLocal1, pLocal2);
    void* pLocal4 = FindDescendant((Widget*)pArg2, "InfoContainer");
    if (pLocal4)
    {
        sub_00000001415B0BC0((Object_1415B0BC0*)pLocal4, 0);
    }
    void* pLocal5 = sub_000000014074ADF0(pArg2, (void*)"PresenceGameIcon");
    if (pLocal5)
    {
        ((Interface_1416BDAE0*)pLocal5)->vf9(0);
        ((Interface_1416BDAE0*)pLocal5)->vf10(0);
    }
    void* pLocal6 = sub_000000014069D660(pArg2, (void*)"Name");
    if (pLocal6)
    {
        ((Interface_1416BDAE0_1*)pLocal6)->vf9(1);
        ((Interface_1416BDAE0_1*)pLocal6)->vf10(1);
        void* pLocal7 = pLocal3;
        Object_1416BDAE0 tLocal8;
        ((sub_00000001403C03E0_Pair*)pLocal7)->Make(&tLocal8);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal8);
        void* pLocal9 = sub_000000014072BAA0(pLocal6, (void*)"FullNameTooltip");
        if (pLocal9)
        {
            Object_1416BDAE0_1 tLocal10;
            unsigned char nLocal11;
            String_143E5C680(&tLocal10, g_0000000145FC77A5, (unsigned long long)Allocator_143E5C680(&nLocal11));
            sub_000000014072C340(pLocal9, &tLocal10);
            FreeBuffer(*(Buffer*)(&tLocal10));
        }
    }
    void* pLocal12 = sub_000000014069D660(pArg2, (void*)"Location");
    if (pLocal12)
    {
        ((Interface_1416BDAE0_2*)pLocal12)->vf9(0);
        ((Interface_1416BDAE0_2*)pLocal12)->vf10(0);
    }
    void* pLocal13 = FindTile_140496060((Widget*)pArg2, "OnlineStatus");
    if (pLocal13)
    {
        ((Interface_1416BDAE0_3*)pLocal13)->vf9(0);
        ((Interface_1416BDAE0_3*)pLocal13)->vf10(0);
    }
    void* pLocal14 = sub_00000001406A2C30(pArg2, (void*)"AcceptInvite");
    if (pLocal14)
    {
        ((Interface_1416BDAE0_4*)pLocal14)->vf9(1);
        ((Interface_1416BDAE0_4*)pLocal14)->vf10(1);
        Object_1416BDAE0_3 tLocal15{ sub_000000014035B680_Arg((void*)"FriendsListMessage", (void*)18), sub_000000014035B680_Arg((void*)"AcceptGameInvite", (void*)16) };
        sub_000000014040CB30((Object_14040CB30*)(&tLocal15), &nArg3);
        sub_00000001406A3DF0((Object_1406A3DF0*)pLocal14, sub_00000001406A3090(&tLocal15));
        sub_0000000140356B90((Object_140356B90*)(&tLocal15));
    }
    void* pLocal16 = sub_00000001406A2C30(pArg2, (void*)"RejectInvite");
    if (pLocal16)
    {
        ((Interface_1416BDAE0_5*)pLocal16)->vf9(1);
        ((Interface_1416BDAE0_5*)pLocal16)->vf10(1);
        Object_1416BDAE0_4 tLocal17{ sub_000000014035B680_Arg((void*)"FriendsListMessage", (void*)18), sub_000000014035B680_Arg((void*)"RejectGameInvite", (void*)16) };
        sub_000000014040CB30((Object_14040CB30*)(&tLocal17), &nArg3);
        sub_00000001406A3DF0((Object_1406A3DF0*)pLocal16, sub_00000001406A3090(&tLocal17));
        sub_0000000140356B90((Object_140356B90*)(&tLocal17));
    }
}
