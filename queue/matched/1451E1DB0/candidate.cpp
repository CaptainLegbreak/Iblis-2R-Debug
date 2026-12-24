struct IAllocator
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
};
struct DefaultAllocator
{
    const void* pVtbl;
};
extern const char g_000000014169B820[];
extern DefaultAllocator g_DefaultAllocator;
extern IAllocator* g_pAllocator;

// Installs the default allocator on first use.
inline IAllocator* GetAllocator()
{
    if (!g_pAllocator)
    {
        g_DefaultAllocator.pVtbl = g_000000014169B820;
        g_pAllocator = reinterpret_cast<IAllocator*>(&g_DefaultAllocator);
    }
    return g_pAllocator;
}

extern const char g_00000001417183A0[];
struct ProtoString_14132B2C0;
// the shared empty string
extern ProtoString_14132B2C0* g_0000000141CFBD30;
// GetEmptyString(): makes sure the shared empty string exists.
struct String_1400357E0;
namespace google { namespace protobuf { namespace internal {
const String_1400357E0& GetEmptyString();   // 0x0000000143BCD9C0
} } }
extern "C" void* memset(void* pDest, int nValue, unsigned long long nSize);

// The unknown fields, kept as a string with a 16-byte inline buffer.
struct LiteString_14132B210
{
    char* pData;
    unsigned long long nSize;
    unsigned long long nCapacity;
    char aBuffer[16];

    LiteString_14132B210()
        : pData(aBuffer), nSize(0), nCapacity(0x800000000000000full)
    {
        aBuffer[0] = 0;
    }
};

// A generated protobuf (2.x) message, 0x58 bytes.
struct Message_14132B210
{
    const void* pVtbl;                         // 0x00
    LiteString_14132B210 tUnknownFields;  // 0x08
    unsigned int aHasBits[1];                  // 0x30
    int nCachedSize;                           // 0x34
    void* n38;
    void* n40;
    void* n48;
    ProtoString_14132B2C0* p50;

    Message_14132B210();   // 0x00000001453E1C10
    void SharedCtor()
    {
        ::google::protobuf::internal::GetEmptyString();
        ProtoString_14132B2C0* pEmpty = g_0000000141CFBD30;
        nCachedSize = 0;
        memset(aHasBits, 0, sizeof(aHasBits));
        p50 = pEmpty;
        n38 = 0;
        n40 = 0;
        n48 = 0;
    }
    void* operator new(unsigned long long nSize) noexcept;   // 0x00000001437D54F0
};

// New(): a fresh default message.
// 0x00000001451E1DB0
Message_14132B210* sub_00000001451E1DB0()
{
    return new Message_14132B210;
}
