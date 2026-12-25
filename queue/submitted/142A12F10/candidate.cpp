// The code of 0x0000000143186AF0 with other addresses and constants; the names are placeholders.
extern "C" long _InterlockedExchangeAdd(long volatile* pAddend, long nValue);
#pragma intrinsic(_InterlockedExchangeAdd)
typedef void (*Free_00000001405A5060)(void* pMemory, int nFlags);
extern Free_00000001405A5060 g_0000000141CF8068;
void sub_0000000140771F10(void* pMemory, int nFlags);

struct Shared_14093F0A0
{
    virtual void Destroy(int nFlags);
    volatile long nRefs;                    // 0x08
};

struct SharedRef_14093F0A0
{
    Shared_14093F0A0* pShared;

    ~SharedRef_14093F0A0();   // 0x0000000142A12E30
};

struct Array_1407D2E40
{
    char aData[0x90];
    ~Array_1407D2E40();                     // 0x0000000142A12E70
};
struct Array_1409065C0;
void sub_00000001409065C0(Array_1409065C0* pArray);   // 0x0000000142A13280

struct MemberB_14093F0A0
{
    char aData[0x20];
    ~MemberB_14093F0A0() { sub_00000001409065C0((Array_1409065C0*)this); }
};

struct Object_14093F0A0_142A12F10
{
    char unk0x00[0x18];
    Array_1407D2E40 tFirst;                 // 0x08
    SharedRef_14093F0A0 tShared;            // 0xA8
    MemberB_14093F0A0 tLast;                // 0xB0

    ~Object_14093F0A0_142A12F10();
};

// 0x0000000142A12F10
Object_14093F0A0_142A12F10::~Object_14093F0A0_142A12F10()
{
}
