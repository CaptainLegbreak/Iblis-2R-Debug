// iblis: std:c++17
// The context menu of one entry of the friends list, with "Join Game" added for a player whose game can be joined.
// Names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct Object_0000000140755B80;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384120_1;
struct Object_140F518D0;
struct Object_14168FC70;
struct Object_141692740;
struct Object_143C678E0;
struct Object_143C67900;
struct Object_143C67A40;

// The options of a context menu, built in the call.
struct ReportOptions
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    long long p08;                      // 0x08
    char sz10[61];                      // 0x10
    char sz4D[50];                      // 0x4D
    char sz7F[1];                       // 0x7F
    long long p80;                      // 0x80
    long long p88;                      // 0x88
    char sz90[61];                      // 0x90
    int nD0;                            // 0xD0
    char szD4[52];                      // 0xD4
};
struct SocialEntry
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10, a blz::string
    char _unk0x11[0x16F];
    int n180;                           // 0x180
};
struct MenuItems
{
    void* _unk0x00[6];
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct NameView
{
    void* _unk0x00[2];
};
struct PlayerSearch
{
    long long _unk0x00[34];
};
struct GameInfo
{
    char _unk0x00[0x122];
    unsigned short n122;                // 0x122
    E8 n124;                            // 0x124
};
struct MessageId
{
    MessageId();
    char _unk0x00[0x88];
};
struct Message
{
    long long _unk0x00[36];
};
struct MenuText
{
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char sz18[16];                      // 0x18
};

struct QuickJoinResult
{
    ~QuickJoinResult();   // 0x0000000140F82080
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, MessageId, MessageId);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
MessageId Str_14035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool sub_0000000140F518D0(Object_140F518D0*);   // 0x0000000140F518D0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_00000001415A09F0(void*);   // 0x00000001415A09F0
bool sub_000000014162B6A0(void*);   // 0x000000014162B6A0
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void* sub_000000014168CC20(void*, Object_14168FC70*, Object_140384120_1*);   // 0x000000014168CC20
void* sub_000000014168CFE0(void*, void*, void*, bool, ReportOptions, bool);   // 0x000000014168CFE0
// iblis: differs a struct is passed by value
void* sub_0000000141690190(void*, void*);   // 0x0000000141690190
void* sub_0000000141692390(void*);   // 0x0000000141692390
void sub_0000000141692740(Object_141692740*, void*, void*);   // 0x0000000141692740
void* sub_0000000143C5C7C0();   // 0x0000000143C5C7C0
// iblis: differs the result is used here
bool sub_0000000143C64AB0(void*);   // 0x0000000143C64AB0
bool sub_0000000143C678E0(Object_143C678E0*);   // 0x0000000143C678E0
bool sub_0000000143C67900(Object_143C67900*);   // 0x0000000143C67900
bool sub_0000000143C67A40(Object_143C67A40*);   // 0x0000000143C67A40

// 0x000000014168DF20
void* sub_000000014168DF20(void* pThis, void* pResult, SocialEntry* pEntry)
{
    MenuItems tItems;
    sub_000000014168CFE0(pThis, &tItems, c_str(&pEntry->n10), pEntry->n180 == 3, ReportOptions{ 17, 0, 0, "", {}, {}, 0, 0, "", 0, {} }, true);
    void* pPlayers = sub_000000014168C990();
    NameView tName;
    from_c_str((Object_140384160*)(&tName), c_str(&pEntry->n10));
    PlayerSearch tPlayer;
    sub_000000014168CC20(pPlayers, (Object_14168FC70*)(&tPlayer), (Object_140384120_1*)(&tName));
    if (sub_000000014162B6A0(&tPlayer))
    {
        unsigned char bCanJoin = 1;
        GameInfo* pGame = (GameInfo*)sub_0000000140F53D60();
        if (pGame)
        {
            void* pParty = 0;
            unsigned char bInParty = (unsigned char)sub_0000000143C64AB0(&pParty);
            if (bInParty || (E8)(unsigned char)sub_0000000143C67A40((Object_143C67A40*)sub_0000000141692390(&tPlayer)) != pGame->n124 || sub_0000000143C67900((Object_143C67900*)sub_0000000141692390(&tPlayer)) != (pGame->n122 & 4) > 0 || sub_0000000143C678E0((Object_143C678E0*)sub_0000000141692390(&tPlayer)) != sub_0000000140F518D0((Object_140F518D0*)pGame))
            {
                bCanJoin = 0;
            }
        }
        else
        {
            bCanJoin = 0;
        }
        if (sub_0000000143C5C7C0() > (void*)0)
        {
            bCanJoin = 0;
        }
        if (bCanJoin)
        {
            Message tMessage;
            sub_0000000140355A80((Object_140355A80*)(&tMessage), Str_14035B680((void*)"ContextMenuActions", (void*)18), Str_14035B680((void*)"QuickJoin", (void*)9));
            sub_0000000140390D80(&tMessage, c_str(&pEntry->n10));
            unsigned char tAllocator;
            void* pAllocator = Allocator_143E5C680(&tAllocator);
            void* szText = StrGetStringByKey(Object_140384160((void*)"ContextMenuJoinGame"));
            MenuText tText;
            String_143E5C680(&tText, szText, (unsigned long long)pAllocator);
            sub_0000000141692740((Object_141692740*)(&tItems), &tText, sub_00000001406A3090(&tMessage));
            FreeBuffer(*(Buffer*)(&tText));
            sub_0000000140356B90((Object_140356B90*)(&tMessage));
        }
    }
    sub_0000000141690190(pResult, &tItems);
    ((QuickJoinResult*)(&tPlayer))->QuickJoinResult::~QuickJoinResult();
    sub_00000001415A09F0(&tItems);
    return pResult;
}
