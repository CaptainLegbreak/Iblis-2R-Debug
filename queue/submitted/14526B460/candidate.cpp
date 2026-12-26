// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.

struct Object_145127B20;
struct Object_145127AE0;

struct Message_14526B460
{
    Message_14526B460(void*, int, void*, int);   // 0x0000000145127D70
    // iblis: differs a constructor
    ~Message_14526B460();   // 0x0000000145127F90
    // iblis: differs a destructor
    char _unk0x00[0x68];
    char aStream[0x98];                 // 0x68
};
struct Lock_14526B460
{
    Lock_14526B460(void*, bool);   // 0x0000000143CBF810
    // iblis: differs a constructor
    ~Lock_14526B460();   // 0x0000000143CBFE50
    // iblis: differs a destructor
    void* _unk0x00;
};
struct Allocator_14526B460
{
    Allocator_14526B460();   // 0x0000000140335370
    // iblis: differs a constructor
};
struct String_14526B460
{
    String_14526B460(const char*, const Allocator_14526B460& = Allocator_14526B460());   // 0x00000001403353E0
    // iblis: differs a constructor
    ~String_14526B460();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[0x20];
};
struct Category_14526B460
{
    Category_14526B460(const String_14526B460&, int);   // 0x0000000145127AE0
    // iblis: differs a constructor
    ~Category_14526B460();   // 0x000000014512CF70
    // iblis: differs a destructor
    void* _unk0x00[2];
};
struct Object_14526B460
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
namespace Debug
{
void Trap();   // 0x00000001450398C0
}

bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
// iblis: differs the types are placeholders
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0

#define LOG_14526B460(category, level, file, line, text) \
    if (sub_0000000145127720() && level >= sub_0000000145127B20(&category) && sub_00000001451276A0(level)) \
    { \
        Message_14526B460 tMessage(&category, level, file, line); \
        sub_00000001403BD1A0(tMessage.aStream, text); \
    }

// 0x000000014526B460
void sub_000000014526B460(Object_14526B460* pArg1, int nLevel, const char* szCategory, void* szMessage, void* szFile, int nLine)
{
    Lock_14526B460 tLock(pArg1->p10, 0);
    if (!szMessage || !szFile)
    {
        if (!(0 == 1))
        {
            Debug::Trap();
        }
        return;
    }
    if (!szCategory)
    {
        static Category_14526B460 s_tCategory("ClientSdk", 1);
        LOG_14526B460(s_tCategory, nLevel, szFile, nLine, szMessage)
    }
    else
    {
        Category_14526B460 tCategory(szCategory, 1);
        LOG_14526B460(tCategory, nLevel, szFile, nLine, szMessage)
    }
}
