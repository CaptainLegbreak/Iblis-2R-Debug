// Starting point from Iblis-2R, Release 0x14107DC70 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
typedef unsigned long long size_t;
[[nodiscard]] inline void* __cdecl operator new(size_t _Size, void* _Where) noexcept { (void)_Size; return _Where; }

struct IAllocator_415AEB00;
struct IAllocatorVtbl_85FD60
{
    void* pSlots[4];
    void (*Free)(IAllocator_415AEB00* pThis, void* pMemory);
};
struct IAllocator_415AEB00
{
    IAllocatorVtbl_85FD60* pVtbl;
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

inline void* AllocPayload_14007FF80(size_t nSize)
{
    IAllocator_415AEB00* pAllocator = sub_00000001436E8960();
    void* (*pfnAlloc)(IAllocator_415AEB00*, size_t, size_t) = (void* (*)(IAllocator_415AEB00*, size_t, size_t))pAllocator->pVtbl->pSlots[1];
    return pfnAlloc(pAllocator, nSize, 16);
}

struct _RTL_SRWLOCK { void* Ptr; };
struct _RTL_CONDITION_VARIABLE { void* Ptr; };
extern "C" __declspec(dllimport) void AcquireSRWLockExclusive(_RTL_SRWLOCK* pLock);
extern "C" __declspec(dllimport) void ReleaseSRWLockExclusive(_RTL_SRWLOCK* pLock);
extern "C" __declspec(dllimport) void WakeConditionVariable(_RTL_CONDITION_VARIABLE* pVariable);

union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);
unsigned long long* sub_00000001400660D0(unsigned long long* pTo, const unsigned long long* pFrom);
unsigned long long* sub_000000014007FF80(unsigned long long* pTo, const unsigned long long* pFrom);

struct FunctionStorage
{
	unsigned long long aStorage[8];
};

// Slot 0 stands for the compiler's deleting destructor.
struct FunctionImplBase
{
	virtual void* Destroy(unsigned int nFlags);
	virtual void Invoke() = 0;
	virtual void GetTypeInfo() = 0;
	virtual FunctionImplBase* CopyTo(FunctionStorage& tWhere) const = 0;
	virtual FunctionImplBase* MoveTo(FunctionStorage& tWhere) = 0;
	virtual void* GetCallable() = 0;
};

extern "C" int __cdecl _purecall();

// A type-erased callable: bit 0 set means the slot holds a heap pointer (1 alone is empty); clear means the object
// lives in the slot itself.
struct Function_14007FF80
{
    unsigned long long nValue;
    unsigned long long aInline[4];

    FunctionImplBase* Get()
    {
        return (*(unsigned char*)&nValue & 1) ? (FunctionImplBase*)(nValue & ~1ull) : (FunctionImplBase*)this;
    }
    Function_14007FF80(const Function_14007FF80& tOther) : nValue(1)
    {
        sub_000000014007FF80(&nValue, &tOther.nValue);
    }
    Function_14007FF80(Function_14007FF80&& tOther)
    {
        sub_00000001400660D0(&nValue, &tOther.nValue);
    }
    template <class Impl, class Callable>
    Function_14007FF80(Impl*, Callable&& tCallable) : nValue(1)
    {
        void* pWhere = (sizeof(Impl) <= 0x28 && alignof(Impl) <= 8) ? (void*)this : AllocPayload_14007FF80(sizeof(Impl));
        if (pWhere != this)
            nValue = (unsigned long long)pWhere | 1;
        ::new (pWhere) Impl(static_cast<Callable&&>(tCallable));
    }
    ~Function_14007FF80()
    {
        FunctionImplBase* pObject = Get();
        if (pObject)
        {
            pObject->Destroy(0);
            sub_000000014005EF70((Tagged14005F1C0*)this);
        }
    }
};

extern "C" void* memset(void*, int, unsigned long long);
#pragma intrinsic(memset)
// The callback handed over: it only holds the owner.
struct Owner_14107B820;
struct Kept_14107DC70
{
    Owner_14107B820* pOwner;                        // 0x00
};
struct KeptImpl_14107DC70 : FunctionImplBase, Kept_14107DC70
{
    KeptImpl_14107DC70(Kept_14107DC70&& t) : Kept_14107DC70(static_cast<Kept_14107DC70&&>(t)) {}
    void* Destroy(unsigned int nFlags) override;
    void Invoke() override;
    void GetTypeInfo() override;
    FunctionImplBase* CopyTo(FunctionStorage& tWhere) const override;
    FunctionImplBase* MoveTo(FunctionStorage& tWhere) override;
    void* GetCallable() override;
};

void sub_0000000140B57020(const char* szCategory, int nLevel, const char* szFunction, int nLine, const char* szFormat, ...);
void sub_000000014107B820(Owner_14107B820* pOwner, int nReason);
void sub_000000014107CF90(Owner_14107B820* pOwner, const void* pMember);
struct Listener_14107B820
{
    virtual void* Destroy(unsigned int nFlags);
    virtual void Slot1();
    virtual void Slot2();
    virtual void ShowLegalForms(const Function_14007FF80& tCallback);
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void LogIn(void* pRegion, bool bFirst, const void* pName, const Function_14007FF80& tCallback);
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void SetState(int nFrom, int nTo);
    virtual void Slot12();
    virtual void LinkAccount(int nState);
};

struct Owner_14107B820
{
    char unk0x00[0x30];
    void* pTarget;                                  // 0x30
    char unk0x38[0x10];
    Listener_14107B820* pListener;                  // 0x48
    int nId;                                        // 0x50

    __forceinline void SetState(int nTo)
    {
        if (pListener != nullptr)
        {
            pListener->SetState(nId, nTo);
            nId = nTo;
        }
    }
};

struct Answer_14107DC70
{
    int nError;                                     // 0x00
    char aUnknown04[0x30 - 0x04];
    int nState;                                     // 0x30
};
struct Handler_14107DC70
{
    void* pUnknown00;                               // 0x00
    Owner_14107B820* pOwner;                        // 0x08
    char tMember[0x10];                             // 0x10

    void sub_00000001448AA6B0(const Answer_14107DC70& tAnswer);
};

// The answer to linking the account: goes on with the legal forms, the next request or the listener by its state, or logs
// the error and ends the login with it.
// 0x00000001448AA6B0
void Handler_14107DC70::sub_00000001448AA6B0(const Answer_14107DC70& tAnswer)
{
    if (tAnswer.nError == 0)
    {
        int nState = tAnswer.nState;
        if (nState == 0)
        {
            pOwner->SetState(6);
            pOwner->pListener->ShowLegalForms(Function_14007FF80((KeptImpl_14107DC70*)nullptr, Kept_14107DC70{ pOwner }));
        }
        else if (nState == 3)
            sub_000000014107CF90(pOwner, tMember);
        else if (nState == 4)
            pOwner->pListener->LinkAccount(pOwner->nId);
        else
            sub_0000000140B57020("BgsClient", 4, "<>", 0, "-- CAuthHandler::LinkAccount - Called on an invalid state: %d", nState);
    }
    else
    {
        sub_0000000140B57020("BgsClient", 4, "<>", 0, "-- CAuthHandler::LinkAccount error code: %d", tAnswer.nError);
        sub_000000014107B820(pOwner, tAnswer.nError);
    }
}
