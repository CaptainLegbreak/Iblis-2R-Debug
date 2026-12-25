// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct LootFilterString;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140FAECC0;
struct Object_14168FB40;
struct Object_141692740;
struct Object_14168CFE0;
struct Object_14168CFE0_1;
struct Object_14168CFE0_2;
struct Object_14168CFE0_3;
struct Object_14168CFE0_4;
struct Object_14168CFE0_5;
struct Object_14168CFE0_6;
struct Object_14168CFE0_7;
struct Object_14168CFE0_8;
struct Object_14168CFE0_9;
struct Object_14168CFE0_10;
struct Object_14168CFE0_11;
struct Object_14168CFE0_12;
struct Object_14168CFE0_13;
struct Object_14168CFE0_14;
struct Object_14168CFE0_15;
struct Object_14168CFE0_16;
struct Object_14168CFE0_17;
struct Object_14168CFE0_18;
struct Object_14168CFE0_19;
struct Object_14168CFE0_20;
struct Object_14168CFE0_21;
struct Object_14168CFE0_22;
struct Object_14168CFE0_23;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_14168CFE0
{
    void* _unk0x00[6];
};
struct Object_14168CFE0_1
{
    Object_14168CFE0_1() = default;
    Object_14168CFE0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_14168CFE0_2
{
    long long _unk0x00[36];
};
struct Object_14168CFE0_3
{
    long long _unk0x00[5];
};
struct Object_14168CFE0_4
{
    long long _unk0x00[36];
};
struct Object_14168CFE0_5
{
    long long _unk0x00[5];
};
struct Object_14168CFE0_6
{
    long long _unk0x00[5];
};
struct Object_14168CFE0_7
{
    long long _unk0x00[36];
};
struct Object_14168CFE0_8
{
    long long _unk0x00[5];
};
struct Object_14168CFE0_9
{
    long long _unk0x00[36];
};
struct Object_14168CFE0_10
{
    long long _unk0x00[5];
};
struct Object_14168CFE0_11
{
    long long _unk0x00[16];
};
struct Object_14168CFE0_12
{
    long long _unk0x00[5];
};
struct Object_14168CFE0_13
{
    long long _unk0x00[16];
};
struct Object_14168CFE0_14
{
    char _unk0x00[0x2E];
    unsigned short n2E;                 // 0x2E
};
struct Object_14168CFE0_15
{
    long long _unk0x00[36];
};
struct Object_14168CFE0_16
{
    long long _unk0x00[5];
};
struct Object_14168CFE0_17
{
    long long _unk0x00[36];
};
struct Object_14168CFE0_18
{
    long long _unk0x00[5];
};
struct Object_14168CFE0_19
{
    long long _unk0x00[5];
};
struct Object_14168CFE0_20
{
    long long _unk0x00[36];
};
struct Object_14168CFE0_21
{
    long long _unk0x00[5];
};
struct Object_14168CFE0_22
{
    long long _unk0x00[36];
};
struct Object_14168CFE0_23
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(Object_140355A80*, Object_14168CFE0_1, Object_14168CFE0_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_14168CFE0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001403FA370(void*, void*);   // 0x00000001403FA370
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_000000014050B1C0(void*);   // 0x000000014050B1C0
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
bool sub_0000000140ADECA0(unsigned short);   // 0x0000000140ADECA0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140FAECC0(Object_140FAECC0*, void*);   // 0x0000000140FAECC0
bool sub_000000014158F9C0();   // 0x000000014158F9C0
void sub_00000001415A09F0(void*);   // 0x00000001415A09F0
void* sub_0000000141635E90(void*);   // 0x0000000141635E90
void* sub_000000014168FB40(Object_14168FB40*);   // 0x000000014168FB40
void* sub_0000000141690190(void*, void*);   // 0x0000000141690190
void sub_0000000141691E30(void*);   // 0x0000000141691E30
void sub_00000001416920F0(void*, void*);   // 0x00000001416920F0
bool sub_0000000141692300(void*);   // 0x0000000141692300
void* sub_0000000141692320(void*);   // 0x0000000141692320
void sub_0000000141692740(Object_141692740*, void*, void*);   // 0x0000000141692740
bool sub_0000000143C5CC90(void*, void*);   // 0x0000000143C5CC90
void* sub_0000000143C5CE10(void*, void*);   // 0x0000000143C5CE10
bool sub_0000000143C64AB0(void*);   // 0x0000000143C64AB0
int sub_0000000143C66E70(void*);   // 0x0000000143C66E70

// 0x000000014168CFE0
void* sub_000000014168CFE0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5, unsigned char nArg6)
{
    Object_14168CFE0 tLocal1;
    sub_0000000141635E90(&tLocal1);
    bool nLocal2 = 0;
    if (sub_0000000140336690())
    {
        Object_14168CFE0_2 tLocal3;
        sub_0000000140355A80((Object_140355A80*)(&tLocal3), sub_000000014035B680_Arg((void*)"FriendsListMessage", (void*)18), sub_000000014035B680_Arg((void*)"OpenProfile", (void*)11));
        sub_0000000140390D80(&tLocal3, pArg3);
        unsigned char nLocal5;
        void* pLocal4 = Allocator_143E5C680(&nLocal5);
        void* pLocal6 = StrGetStringByKey(Object_140384160((void*)"ShowProfile"));
        Object_14168CFE0_3 tLocal7;
        String_143E5C680(&tLocal7, pLocal6, (unsigned long long)pLocal4);
        sub_0000000141692740((Object_141692740*)(&tLocal1), &tLocal7, sub_00000001406A3090(&tLocal3));
        FreeBuffer(*(Buffer*)(&tLocal7));
        sub_0000000140356B90((Object_140356B90*)(&tLocal3));
    }
    else
    {
        if (!sub_0000000140481490())
        {
            Object_14168CFE0_4 tLocal8;
            sub_0000000140355A80((Object_140355A80*)(&tLocal8), sub_000000014035B680_Arg((void*)"ContextMenuActions", (void*)18), sub_000000014035B680_Arg((void*)"Whisper", (void*)7));
            sub_0000000140390D80(&tLocal8, pArg3);
            unsigned char nLocal10;
            void* pLocal9 = Allocator_143E5C680(&nLocal10);
            void* pLocal11 = StrGetStringByKey(Object_140384160((void*)"ContextMenuWhisper"));
            Object_14168CFE0_5 tLocal12;
            String_143E5C680(&tLocal12, pLocal11, (unsigned long long)pLocal9);
            sub_0000000141692740((Object_141692740*)(&tLocal1), &tLocal12, sub_00000001406A3090(&tLocal8));
            FreeBuffer(*(Buffer*)(&tLocal12));
            sub_0000000140356B90((Object_140356B90*)(&tLocal8));
        }
        void* pLocal13;
        if (nArg6 && !sub_000000014158F9C0() && sub_0000000143C64AB0(&pLocal13))
        {
            bool nLocal14 = 1;
            void* pLocal15 = 0;
            Object_14168CFE0_6 tLocal16;
            unsigned char nLocal17;
            String_143E5C680(&tLocal16, pArg3, (unsigned long long)Allocator_143E5C680(&nLocal17));
            unsigned char nLocal18 = (unsigned char)sub_0000000143C5CC90(&tLocal16, &pLocal15);
            FreeBuffer(*(Buffer*)(&tLocal16));
            if (nLocal18)
            {
                nLocal14 = !sub_000000014050B1C0(pLocal15);
            }
            if (nLocal14)
            {
                Object_14168CFE0_7 tLocal19;
                sub_0000000140355A80((Object_140355A80*)(&tLocal19), sub_000000014035B680_Arg((void*)"ContextMenuActions", (void*)18), sub_000000014035B680_Arg((void*)"InviteToGame", (void*)12));
                sub_0000000140390D80(&tLocal19, pArg3);
                unsigned char nLocal21;
                void* pLocal20 = Allocator_143E5C680(&nLocal21);
                void* pLocal22 = StrGetStringByKey(Object_140384160((void*)"ContextMenuInviteToGroup"));
                Object_14168CFE0_8 tLocal23;
                String_143E5C680(&tLocal23, pLocal22, (unsigned long long)pLocal20);
                sub_0000000141692740((Object_141692740*)(&tLocal1), &tLocal23, sub_00000001406A3090(&tLocal19));
                FreeBuffer(*(Buffer*)(&tLocal23));
                sub_0000000140356B90((Object_140356B90*)(&tLocal19));
            }
        }
        Object_14168CFE0_9 tLocal24;
        sub_0000000140355A80((Object_140355A80*)(&tLocal24), sub_000000014035B680_Arg((void*)"ContextMenuActions", (void*)18), sub_000000014035B680_Arg((void*)"AddOrRemoveFriend", (void*)17));
        sub_0000000140390D80(&tLocal24, pArg3);
        Object_14168CFE0_10 tLocal25;
        unsigned char nLocal26;
        String_143E5C680(&tLocal25, nArg6 ? StrGetStringByKey(Object_140384160((void*)"ContextMenuRemoveFriend")) : StrGetStringByKey(Object_140384160((void*)"AddFriend")), (unsigned long long)Allocator_143E5C680(&nLocal26));
        sub_0000000141692740((Object_141692740*)(&tLocal1), &tLocal25, sub_00000001406A3090(&tLocal24));
        FreeBuffer(*(Buffer*)(&tLocal25));
        sub_0000000140356B90((Object_140356B90*)(&tLocal24));
    }
    if (sub_000000014158F9C0() && nArg4)
    {
        Object_14168CFE0_11 tLocal27;
        sub_000000014168FB40((Object_14168FB40*)(&tLocal27));
        Object_14168CFE0_12 tLocal28;
        unsigned char nLocal29;
        String_143E5C680(&tLocal28, pArg3, (unsigned long long)Allocator_143E5C680(&nLocal29));
        void* pLocal31;
        unsigned char nLocal30 = (unsigned char)sub_0000000143C5CC90(&tLocal28, &pLocal31);
        FreeBuffer(*(Buffer*)(&tLocal28));
        if (nLocal30)
        {
            Object_14168CFE0_13 tLocal32;
            sub_00000001416920F0(&tLocal27, sub_0000000143C5CE10(&tLocal32, pLocal31));
            sub_0000000141691E30(&tLocal32);
        }
        if (sub_0000000141692300(&tLocal27) && sub_0000000140ADECA0(((Object_14168CFE0_14*)sub_0000000141692320(&tLocal27))->n2E))
        {
            Object_14168CFE0_15 tLocal33;
            sub_0000000140355A80((Object_140355A80*)(&tLocal33), sub_000000014035B680_Arg((void*)"ContextMenuActions", (void*)18), sub_000000014035B680_Arg((void*)"ShowGlobalRank", (void*)14));
            sub_00000001403FA370(&tLocal33, &pLocal31);
            unsigned char nLocal35;
            void* pLocal34 = Allocator_143E5C680(&nLocal35);
            void* pLocal36 = StrGetStringByKey(Object_140384160((void*)"ContextMenuShowGlobalRank"));
            Object_14168CFE0_16 tLocal37;
            String_143E5C680(&tLocal37, pLocal36, (unsigned long long)pLocal34);
            sub_0000000141692740((Object_141692740*)(&tLocal1), &tLocal37, sub_00000001406A3090(&tLocal33));
            Object_14168CFE0_17 tLocal38;
            sub_0000000140355A80((Object_140355A80*)(&tLocal38), sub_000000014035B680_Arg((void*)"ContextMenuActions", (void*)18), sub_000000014035B680_Arg((void*)"ShowClassRank", (void*)13));
            sub_00000001403FA370(&tLocal38, &pLocal31);
            unsigned char nLocal40;
            void* pLocal39 = Allocator_143E5C680(&nLocal40);
            void* pLocal41 = StrGetStringByKey(Object_140384160((void*)"ContextMenuShowClassRank"));
            Object_14168CFE0_18 tLocal42;
            String_143E5C680(&tLocal42, pLocal41, (unsigned long long)pLocal39);
            sub_0000000141692740((Object_141692740*)(&tLocal1), &tLocal42, sub_00000001406A3090(&tLocal38));
            FreeBuffer(*(Buffer*)(&tLocal42));
            sub_0000000140356B90((Object_140356B90*)(&tLocal38));
            FreeBuffer(*(Buffer*)(&tLocal37));
            sub_0000000140356B90((Object_140356B90*)(&tLocal33));
        }
        sub_0000000141691E30(&tLocal27);
    }
    if (!sub_0000000140336690())
    {
        Object_14168CFE0_19 tLocal43;
        unsigned char nLocal44;
        String_143E5C680(&tLocal43, pArg3, (unsigned long long)Allocator_143E5C680(&nLocal44));
        int nLocal45 = sub_0000000143C66E70(&tLocal43);
        FreeBuffer(*(Buffer*)(&tLocal43));
        nLocal2 = nLocal45 == 2;
        Object_14168CFE0_20 tLocal46;
        sub_0000000140355A80((Object_140355A80*)(&tLocal46), sub_000000014035B680_Arg((void*)"ContextMenuActions", (void*)18), sub_000000014035B680_Arg((void*)"MuteOrUnmute", (void*)12));
        sub_0000000140390D80(&tLocal46, pArg3);
        Object_14168CFE0_21 tLocal47;
        unsigned char nLocal48;
        String_143E5C680(&tLocal47, nLocal2 ? StrGetStringByKey(Object_140384160((void*)"ContextMenuUnmute")) : StrGetStringByKey(Object_140384160((void*)"ContextMenuMute")), (unsigned long long)Allocator_143E5C680(&nLocal48));
        if (!nArg6)
        {
            sub_0000000140387B90((LootFilterString*)(&tLocal47), nLocal2 ? StrGetStringByKey(Object_140384160((void*)"Unblock")) : StrGetStringByKey(Object_140384160((void*)"Block")));
        }
        sub_0000000141692740((Object_141692740*)(&tLocal1), &tLocal47, sub_00000001406A3090(&tLocal46));
        if (!nArg6)
        {
            Object_14168CFE0_22 tLocal49;
            sub_0000000140355A80((Object_140355A80*)(&tLocal49), sub_000000014035B680_Arg((void*)"BugReportMessage", (void*)16), sub_000000014035B680_Arg((void*)"StartReport", (void*)11));
            sub_0000000140FAECC0((Object_140FAECC0*)(&tLocal49), pArg5);
            unsigned char nLocal51;
            void* pLocal50 = Allocator_143E5C680(&nLocal51);
            void* pLocal52 = StrGetStringByKey(Object_140384160((void*)"ContextMenuReport"));
            Object_14168CFE0_23 tLocal53;
            String_143E5C680(&tLocal53, pLocal52, (unsigned long long)pLocal50);
            sub_0000000141692740((Object_141692740*)(&tLocal1), &tLocal53, sub_00000001406A3090(&tLocal49));
            FreeBuffer(*(Buffer*)(&tLocal53));
            sub_0000000140356B90((Object_140356B90*)(&tLocal49));
        }
        FreeBuffer(*(Buffer*)(&tLocal47));
        sub_0000000140356B90((Object_140356B90*)(&tLocal46));
    }
    sub_0000000141690190(pArg2, &tLocal1);
    sub_00000001415A09F0(&tLocal1);
    return pArg2;
}
