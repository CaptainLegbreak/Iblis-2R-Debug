// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ButtonWidgetStrc;
struct Object_0000000140755B80;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_1406A35C0;
struct Object_1406A35C0_2;
struct Object_1406A3DF0;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_1415FD020;
struct Object_14168CD80;
struct Object_14168CDE0;
struct Object_14168CE60;
struct Object_14168CED0;
struct Object_1416BC2B0;
struct Object_1416BC2B0_1;
struct Object_1416BC2B0_2;
struct Object_1416BC2B0_3;
struct Object_1416BC2B0_4;
struct Object_1416BC2B0_5;
struct Object_1416BC2B0_6;
struct Object_1416BC2B0_7;
struct Object_1416BC2B0_8;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1416BC2B0
{
    long long _unk0x00[36];
};
struct Object_1416BC2B0_1
{
    char _unk0x00[0x388];
    unsigned char n388;                 // 0x388
    unsigned char n389;                 // 0x389
    unsigned char n38A;                 // 0x38A
    unsigned char n38B;                 // 0x38B
    unsigned char n38C;                 // 0x38C
};
struct Object_1416BC2B0_2
{
    Object_1416BC2B0_2() = default;
    Object_1416BC2B0_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_1416BC2B0_8
{
    void* _unk0x00[2];
};

struct Object_1416BC2B0_3
{
    Object_1416BC2B0_3(Object_1416BC2B0_2, Object_1416BC2B0_2);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_1416BC2B0_4
{
    Object_1416BC2B0_4(Object_1416BC2B0_2, Object_1416BC2B0_2);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_1416BC2B0_5
{
    Object_1416BC2B0_5(Object_1416BC2B0_2, Object_1416BC2B0_2);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_1416BC2B0_6
{
    Object_1416BC2B0_6(Object_1416BC2B0_2, Object_1416BC2B0_2);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_1416BC2B0_7
{
    Object_1416BC2B0_7(Object_1416BC2B0_2, Object_1416BC2B0_2);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1416BC2B0_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A35C0(Object_1406A35C0*, Object_1406A35C0_2*);   // 0x00000001406A35C0
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
int sub_000000014168CD80(Object_14168CD80*);   // 0x000000014168CD80
void* sub_000000014168CDE0(Object_14168CDE0*);   // 0x000000014168CDE0
int sub_000000014168CE30(void*);   // 0x000000014168CE30
int sub_000000014168CE60(Object_14168CE60*);   // 0x000000014168CE60
int sub_000000014168CED0(Object_14168CED0*);   // 0x000000014168CED0

// 0x00000001416BC2B0
void sub_00000001416BC2B0(Object_1416BC2B0_1* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    bool nLocal2 = 1;
    void* pLocal3 = 0;
    Object_1416BC2B0 tLocal4;
    sub_0000000140385CB0((Object_140385CB0*)(&tLocal4));
    switch (nArg3)
    {
    case 0:
    {
        nLocal2 = sub_000000014168CD80((Object_14168CD80*)sub_000000014168C990()) > 0;
        pArg1->n388 = nLocal2 ? pArg1->n388 : (unsigned char)0;
        nLocal1 = pArg1->n388;
        pLocal3 = (void*)"FriendsDropdownTitle";
            Object_1416BC2B0_3 tLocal5{ sub_000000014035B680_Arg((void*)"FriendsListMessage", (void*)18), sub_000000014035B680_Arg((void*)"ToggleFriendsList", (void*)17) };
        sub_00000001406A35C0((Object_1406A35C0*)(&tLocal4), (Object_1406A35C0_2*)(&tLocal5));
        sub_0000000140356B90((Object_140356B90*)(&tLocal5));
        break;
    }
    case 1:
    {
        nLocal2 = (int)(long long)sub_000000014168CDE0((Object_14168CDE0*)sub_000000014168C990()) > 0;
        pArg1->n389 = nLocal2 ? pArg1->n389 : (unsigned char)0;
        nLocal1 = pArg1->n389;
        pLocal3 = (void*)"InvitationsDropdownTitle";
            Object_1416BC2B0_4 tLocal6{ sub_000000014035B680_Arg((void*)"FriendsListMessage", (void*)18), sub_000000014035B680_Arg((void*)"ToggleInviteList", (void*)16) };
        sub_00000001406A35C0((Object_1406A35C0*)(&tLocal4), (Object_1406A35C0_2*)(&tLocal6));
        sub_0000000140356B90((Object_140356B90*)(&tLocal6));
        break;
    }
    case 2:
    {
        nLocal2 = sub_000000014168CE30(sub_000000014168C990()) > 0;
        pArg1->n38A = nLocal2 ? pArg1->n38A : (unsigned char)0;
        nLocal1 = pArg1->n38A;
        pLocal3 = (void*)"GameInvitationsDropdownTitle";
            Object_1416BC2B0_5 tLocal7{ sub_000000014035B680_Arg((void*)"FriendsListMessage", (void*)18), sub_000000014035B680_Arg((void*)"ToggleGameInviteList", (void*)20) };
        sub_00000001406A35C0((Object_1406A35C0*)(&tLocal4), (Object_1406A35C0_2*)(&tLocal7));
        sub_0000000140356B90((Object_140356B90*)(&tLocal7));
        break;
    }
    case 3:
    {
        nLocal2 = sub_000000014168CE60((Object_14168CE60*)sub_000000014168C990()) > 0;
        pArg1->n38B = nLocal2 ? pArg1->n38B : (unsigned char)0;
        nLocal1 = pArg1->n38B;
        pLocal3 = (void*)"RecentlyPlayedWith";
            Object_1416BC2B0_6 tLocal8{ sub_000000014035B680_Arg((void*)"FriendsListMessage", (void*)18), sub_000000014035B680_Arg((void*)"ToggleRecentlyPlayedWithList", (void*)28) };
        sub_00000001406A35C0((Object_1406A35C0*)(&tLocal4), (Object_1406A35C0_2*)(&tLocal8));
        sub_0000000140356B90((Object_140356B90*)(&tLocal8));
        break;
    }
    case 4:
    {
        nLocal2 = sub_000000014168CED0((Object_14168CED0*)sub_000000014168C990()) > 0;
        pArg1->n38C = nLocal2 ? pArg1->n38C : (unsigned char)0;
        nLocal1 = pArg1->n38C;
        pLocal3 = (void*)"Blocked";
            Object_1416BC2B0_7 tLocal9{ sub_000000014035B680_Arg((void*)"FriendsListMessage", (void*)18), sub_000000014035B680_Arg((void*)"ToggleBlockedList", (void*)17) };
        sub_00000001406A35C0((Object_1406A35C0*)(&tLocal4), (Object_1406A35C0_2*)(&tLocal9));
        sub_0000000140356B90((Object_140356B90*)(&tLocal9));
    }
    }
    void* pLocal10 = sub_000000014069D660(pArg2, (void*)"ToggleButtonText");
    if (pLocal3 && pLocal10)
    {
        Object_1416BC2B0_8 tLocal11;
        from_c_str((Object_140384160*)(&tLocal11), StrGetStringByKey(Object_140384160(pLocal3)));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal10, &tLocal11);
    }
    sub_00000001415FBDC0((Object_1415FD020*)pArg2, nLocal1);
    sub_00000001406A3DF0((Object_1406A3DF0*)pArg2, sub_00000001406A3090(&tLocal4));
    if (nLocal2)
    {
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg2);
    }
    else
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg2);
    }
    sub_0000000140356B90((Object_140356B90*)(&tLocal4));
}
