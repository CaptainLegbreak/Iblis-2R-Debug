// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1403353E0;
struct Object_140356B90;
struct Object_140384160;
struct Object_1415A2C20;
struct Object_1415A2DF0;
struct Object_1415A2DF0_1;
struct Object_14168BDA0;
struct Object_141692740;
struct Widget;
struct Object_143F17C60;
struct Object_143F17C60_1;
struct Object_143F17C60_2;
struct Object_143F17C60_3;
struct Object_143F17C60_4;
struct Object_143F17C60_5;
struct Object_143F17C60_6;
struct Object_143F17C60_7;
struct Object_143F17C60_8;
struct Object_143F17C60_9;
struct Object_143F17C60_10;
struct Object_143F17C60_11;
struct Object_143F17C60_12;
struct Object_143F17C60_13;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1403353E0
{
    Object_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    Object_1403353E0(const Object_1403353E0&);
    void* _unk0x00[5];
};
struct Object_143F17C60
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
};
struct Object_143F17C60_1
{
    void* _unk0x00[2];
};
struct Object_143F17C60_2
{
    void* _unk0x00[2];
};
struct Object_143F17C60_3
{
    void* p00;                          // 0x00
};
struct Object_143F17C60_4
{
    void* _unk0x00[6];
};
struct Object_143F17C60_5
{
    long long _unk0x00[5];
};
struct Object_143F17C60_6
{
    Object_143F17C60_6() = default;
    Object_143F17C60_6(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F17C60_7
{
    long long _unk0x00[36];
};
struct Object_143F17C60_8
{
    long long _unk0x00[5];
};
struct Object_143F17C60_9
{
    long long _unk0x00[36];
};
struct Object_143F17C60_10
{
    long long _unk0x00[5];
};
struct Object_143F17C60_11
{
    long long _unk0x00[36];
};
struct Object_143F17C60_12
{
    long long _unk0x00[5];
};
struct Object_143F17C60_13
{
    long long _unk0x00[36];
};

extern char g_00000001489BDF37[];   // 0x00000001489BDF37
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143F17C60_6 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000141590B40(Object_1403353E0, void*, void*, int);   // 0x0000000141590B40
// iblis: differs an object is passed by value
void sub_00000001415A09F0(void*);   // 0x00000001415A09F0
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* sub_00000001415A2DF0(Object_1415A2DF0_1*, Object_1415A2DF0*);   // 0x00000001415A2DF0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void* sub_0000000141635E90(void*);   // 0x0000000141635E90
void* sub_000000014168BDA0(Object_14168BDA0*);   // 0x000000014168BDA0
void sub_0000000141692740(Object_141692740*, void*, void*);   // 0x0000000141692740
void* sub_0000000143F148C0(void*, Object_143F17C60_6, Object_143F17C60_6, void*);   // 0x0000000143F148C0
// iblis: differs a struct is passed by value

// 0x0000000143F17C60
void sub_0000000143F17C60(Object_143F17C60* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014168BDA0((Object_14168BDA0*)pArg1->p190);
    if (pLocal1)
    {
        void* pLocal2 = FindDescendant((Widget*)pLocal1, "RuleOptions");
        void* pLocal5;
        if (pLocal2)
        {
            Object_143F17C60_1 tLocal4;
            void* pLocal3 = sub_000000014069E3F0(pLocal2, &tLocal4);
            void* pLocal6;
            pLocal5 = sub_00000001415A2DF0((Object_1415A2DF0_1*)pLocal3, (Object_1415A2DF0*)(&pLocal6));
        }
        else
        {
            Object_143F17C60_2 tLocal8;
            void* pLocal7 = sub_000000014069E3F0(pLocal1, &tLocal8);
            void* pLocal9;
            pLocal5 = sub_00000001415A2DF0((Object_1415A2DF0_1*)pLocal7, (Object_1415A2DF0*)(&pLocal9));
        }
        Object_143F17C60_3* pLocal10 = (Object_143F17C60_3*)pLocal5;
        void* pLocal11 = pLocal10->p00;
        Object_143F17C60_4 tLocal12;
        sub_0000000141635E90(&tLocal12);
        if (!sub_0000000140336790())
        {
            unsigned char nLocal14;
            void* pLocal13 = Allocator_143E5C680(&nLocal14);
            void* pLocal15 = StrGetStringByKey(Object_140384160((void*)"EditRule"));
            Object_143F17C60_5 tLocal16;
            String_143E5C680(&tLocal16, pLocal15, (unsigned long long)pLocal13);
            int nLocal17 = sub_00000001415A2C20((Object_1415A2C20*)pLocal1);
            Object_143F17C60_7 tLocal18;
            sub_0000000141692740((Object_141692740*)(&tLocal12), &tLocal16, sub_0000000143F148C0(&tLocal18, sub_000000014035B680_Arg((void*)"LootFilterProfilePanelMessage", (void*)29), sub_000000014035B680_Arg((void*)"OpenEditRulePanel", (void*)17), &nLocal17));
            sub_0000000140356B90((Object_140356B90*)(&tLocal18));
            FreeBuffer(*(Buffer*)(&tLocal16));
        }
        unsigned char nLocal20;
        void* pLocal19 = Allocator_143E5C680(&nLocal20);
        void* pLocal21 = StrGetStringByKey(Object_140384160((void*)"RenameRule"));
        Object_143F17C60_8 tLocal22;
        String_143E5C680(&tLocal22, pLocal21, (unsigned long long)pLocal19);
        int nLocal23 = sub_00000001415A2C20((Object_1415A2C20*)pLocal1);
        Object_143F17C60_9 tLocal24;
        sub_0000000141692740((Object_141692740*)(&tLocal12), &tLocal22, sub_0000000143F148C0(&tLocal24, sub_000000014035B680_Arg((void*)"LootFilterProfilePanelMessage", (void*)29), sub_000000014035B680_Arg((void*)"OpenRenameRuleDialog", (void*)20), &nLocal23));
        sub_0000000140356B90((Object_140356B90*)(&tLocal24));
        unsigned char nLocal26;
        void* pLocal25 = Allocator_143E5C680(&nLocal26);
        void* pLocal27 = StrGetStringByKey(Object_140384160((void*)"CopyRule"));
        Object_143F17C60_10 tLocal28;
        String_143E5C680(&tLocal28, pLocal27, (unsigned long long)pLocal25);
        int nLocal29 = sub_00000001415A2C20((Object_1415A2C20*)pLocal1);
        Object_143F17C60_11 tLocal30;
        sub_0000000141692740((Object_141692740*)(&tLocal12), &tLocal28, sub_0000000143F148C0(&tLocal30, sub_000000014035B680_Arg((void*)"LootFilterProfilePanelMessage", (void*)29), sub_000000014035B680_Arg((void*)"OpenCopyRuleDialog", (void*)18), &nLocal29));
        sub_0000000140356B90((Object_140356B90*)(&tLocal30));
        unsigned char nLocal32;
        void* pLocal31 = Allocator_143E5C680(&nLocal32);
        void* pLocal33 = StrGetStringByKey(Object_140384160((void*)"DeleteRule"));
        Object_143F17C60_12 tLocal34;
        String_143E5C680(&tLocal34, pLocal33, (unsigned long long)pLocal31);
        int nLocal35 = sub_00000001415A2C20((Object_1415A2C20*)pLocal1);
        Object_143F17C60_13 tLocal36;
        sub_0000000141692740((Object_141692740*)(&tLocal12), &tLocal34, sub_0000000143F148C0(&tLocal36, sub_000000014035B680_Arg((void*)"LootFilterProfilePanelMessage", (void*)29), sub_000000014035B680_Arg((void*)"OpenDeleteRuleDialog", (void*)20), &nLocal35));
        sub_0000000140356B90((Object_140356B90*)(&tLocal36));
        unsigned char nLocal37;
        sub_0000000141590B40(Object_1403353E0(g_00000001489BDF37, (unsigned long long)Allocator_143E5C680(&nLocal37)), &tLocal12, pLocal11, 1);
        FreeBuffer(*(Buffer*)(&tLocal34));
        FreeBuffer(*(Buffer*)(&tLocal28));
        FreeBuffer(*(Buffer*)(&tLocal22));
        sub_00000001415A09F0(&tLocal12);
    }
}
