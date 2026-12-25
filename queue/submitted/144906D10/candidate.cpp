// Destructor: destroys the held callback, the third message, the second message (deleting its owned submessage
// unless it is the default instance) and the first message.
union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);

// The object a tagged slot holds, inline in the slot or on the heap.
struct Held_141086010
{
    virtual void Destroy(unsigned int nFlags);
};

struct Callback_141086010
{
    Tagged14005F1C0 tTagged;                // 0x00

    ~Callback_141086010();   // 0x0000000143D6C4C0
};

struct Message_141119680
{
    const void* pVtbl;                      // 0x00
    char aMembers[0x10];                    // 0x08
    void* pOwned;                           // 0x18
    void* pBuffer;                          // 0x20
};
void sub_0000000144B97620(Message_141119680* pMessage);   // 0x0000000144B97620

extern const char g_000000014167F0C8[];
extern void* g_00000001416DE220[];
extern void* g_00000001416E0F88[];
// non-original: noalias, link-time code generation knew what this callee does with the memory it is given
__declspec(noalias) void sub_00000001456DAEA0(void* pMember);   // 0x00000001456DAEA0

struct Owned_0000000140B9D430
{
    virtual void* DeletingDestructor(unsigned int nFlags) = 0;
};

// A generated message: vtable, metadata and has-bits, and an owned submessage.
struct Message_0000000140B9D430
{
    const void* pVtbl;                      // 0x00
    char aMembers[0x10];                    // 0x08
    Owned_0000000140B9D430* pOwned;         // 0x18
    char unk0x20[0x28 - 0x20];

    __forceinline ~Message_0000000140B9D430();   // 0x0000000144B95D40
};
static Message_0000000140B9D430* g_0000000141D207F0;



// A generated message with no owned fields.
struct Message_141086010
{
    const void* pVtbl;                      // 0x00
    char aMembers[0x10];                    // 0x08
    char unk0x18[0x28 - 0x18];

    ~Message_141086010();   // 0x0000000144B4C600
};

struct ThirdMessage_141086010
{
    Message_141119680 tMessage;             // 0x00
    char unk0x28[0x38 - 0x28];

    ~ThirdMessage_141086010();   // 0x0000000144B97620
};

struct Object_141086010
{
    char unk0x00[0x08];
    Message_141086010 tFirst;               // 0x08
    Message_0000000140B9D430 tSecond;       // 0x30
    ThirdMessage_141086010 tThird;          // 0x58
    Callback_141086010 tCallback;           // 0x90

    ~Object_141086010();
};

// 0x0000000144906D10
Object_141086010::~Object_141086010()
{
}
