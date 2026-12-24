// Starting point from Iblis-2R, Release 0x140B449A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
// C++/WinRT's hresult_error: takes the thread's restricted error info for the code, or originates one, and lets a
// language exception carry its propagation context.
struct sub_0000000140B45010_Guid { unsigned int a; unsigned short b, c; unsigned char d[8]; };
struct HSTRING__;

struct D2Object140B44940Strc
{
    virtual int QueryInterface(const sub_0000000140B45010_Guid& tId, void** ppOut);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
    virtual int GetErrorDetails(void** ppA, int* pB, void** ppC, void** ppD);
    virtual int GetReference(void** ppReference);
    virtual int CapturePropagationContext(void* pError);
};
extern "C" int __stdcall GetRestrictedErrorInfo(D2Object140B44940Strc** ppInfo);
extern "C" int __stdcall RoOriginateLanguageException(int nError, HSTRING__* pMessage, void* pException);

[[noreturn]] void sub_0000000140B44930();
void sub_0000000140B44940(D2Object140B44940Strc** ppObject);

extern const sub_0000000140B45010_Guid g_000000014169BC30;

struct HResult_140B449A0
{
    int nValue;
};

struct ComPtr_140B449A0
{
    D2Object140B44940Strc* pObject = nullptr;

    ComPtr_140B449A0() {}
    ComPtr_140B449A0(void* p) : pObject((D2Object140B44940Strc*)p) {}
    ComPtr_140B449A0(ComPtr_140B449A0&& t) : pObject(t.pObject) { t.pObject = nullptr; }
    explicit operator bool() const { return pObject != nullptr; }
    D2Object140B44940Strc* operator->() const { return pObject; }
};

inline D2Object140B44940Strc* TryAs(D2Object140B44940Strc* pObject, const sub_0000000140B45010_Guid& tId)
{
    if (!pObject)
        return nullptr;
    void* pResult = nullptr;
    pObject->QueryInterface(tId, &pResult);
    return (D2Object140B44940Strc*)pResult;
}

struct Raw_140B449A0 { void* p; };
struct Left_140B449A0 { D2Object140B44940Strc* p; };
struct Error_140B449A0
{
    struct Handle { void* p; Handle() : p(nullptr) {} } tReference;             // 0x00
    unsigned int nMagic = 0xAABBCCDD;       // 0x08
    HResult_140B449A0 tCode;                              // 0x0C
    ComPtr_140B449A0 tInfo;                 // 0x10

    Error_140B449A0(HResult_140B449A0 tError);
};

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// 0x0000000143721AE0
Error_140B449A0::Error_140B449A0(HResult_140B449A0 tError) : tCode(tError)
{
    GetRestrictedErrorInfo(&tInfo.pObject);
    if (!tInfo)
    {
        RoOriginateLanguageException(tError.nValue, nullptr, nullptr);
        GetRestrictedErrorInfo(&tInfo.pObject);
    }
    else
    {
        tInfo->GetReference(&tReference.p);
        if (D2Object140B44940Strc* pInfo = tInfo.pObject)
        {
            union { void* pResult; D2Object140B44940Strc* pOther; };
            pResult = nullptr;
            pInfo->QueryInterface(g_000000014169BC30, &pResult);
            D2Object140B44940Strc* pLeft = (D2Object140B44940Strc*)pResult;
            _ReadWriteBarrier();
            pOther = pLeft;
            if (pLeft)
            {
                pLeft->CapturePropagationContext(nullptr);
                sub_0000000140B44940(&pOther);
            }
        }
    }
}
