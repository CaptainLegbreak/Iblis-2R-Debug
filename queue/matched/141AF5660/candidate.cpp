// iblis: std:c++17
extern "C" long _InterlockedExchangeAdd(long volatile* pTarget, long nValue);
#pragma intrinsic(_InterlockedExchangeAdd)

struct Elem_140E831C0
{
    void* p00;
    ~Elem_140E831C0(); // 0x0000000141AF54B0
};

struct Tail_140E831C0
{
    void* p00;
    ~Tail_140E831C0(); // 0x0000000141AF35A0
};

struct Shared_140E831C0
{
    virtual void Slot0();
    virtual void Destroy();
    long volatile nRefs;
};

struct SharedPtr_140E831C0
{
    Shared_140E831C0* p;
    ~SharedPtr_140E831C0();   // 0x0000000141AF54B0
};

struct Object_140E831C0
{
    char pad00[0x68];
    Elem_140E831C0 aElems[2];               // 0x68
    SharedPtr_140E831C0 tShared;            // 0x78
    Tail_140E831C0 tTail;                   // 0x80
    ~Object_140E831C0();
};

// 0x0000000141AF5660
Object_140E831C0::~Object_140E831C0()
{
}
