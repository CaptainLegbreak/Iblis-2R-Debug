// The code of 0x0000000143186AF0 with other addresses and constants; the names are placeholders.
extern "C" long _InterlockedExchangeAdd(long volatile* pAddend, long nValue);
#pragma intrinsic(_InterlockedExchangeAdd)
typedef void (*Free_00000001405A5060)(void* pMemory, int nFlags);
extern Free_00000001405A5060 g_0000000141CF8068;
void sub_0000000140771F10(void* pMemory, int nFlags);

struct Shared_14093F0A0
{
    virtual void Destroy(int nFlags);
    char _unk0x08[0x10];
    volatile long nRefs;                    // 0x18
};

struct SharedRef_14093F0A0
{
    Shared_14093F0A0* pShared;

    ~SharedRef_14093F0A0();   // 0x0000000140335510
};

struct Array_1407D2E40
{
    char aData[0x90];
    ~Array_1407D2E40();                     // 0x0000000143CACB70
};
struct Array_1409065C0;
void sub_00000001403359D0(Array_1409065C0* pArray);   // 0x00000001403359D0
// iblis: differs the object is seen here through a placeholder type of this unit

struct MemberB_14093F0A0
{
    char aData[0x10];
    ~MemberB_14093F0A0() { sub_00000001403359D0((Array_1409065C0*)this); }
};

struct Object_14093F0A0_143CAC440
{
    char unk0x00[0x18];
    Array_1407D2E40 tFirst;                 // 0x18
    char _unk0xA8[0x88];
    SharedRef_14093F0A0 tShared;            // 0x130
    char _unk0x138[0x28];
    MemberB_14093F0A0 tLast;                // 0x160

    ~Object_14093F0A0_143CAC440();
};

// 0x0000000143CAC440
Object_14093F0A0_143CAC440::~Object_14093F0A0_143CAC440()
{
}
