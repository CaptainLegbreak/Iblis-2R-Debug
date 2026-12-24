
struct Owner_162490;
int sub_0000000140136200(Owner_162490*, int);
struct Meta_1620A0
{
    char pad0[0x18];
    unsigned int id;
};
struct Node_1620A0
{
    Node_1620A0* next;
    int key;
    unsigned int padC;
    Meta_1620A0* meta;
};
struct Channel_1620A0
{
    unsigned long long count;
    Node_1620A0** buckets;
    char rest[0x1B8];
};
struct Owner_1620A0
{
    char pad0[0x40];
    Channel_1620A0 channels[1];
};
// Non-original observed forward hash iterator and channel stride456 prefix.
struct Iterator_1620A0
{
    Node_1620A0* node;
    Node_1620A0 **slot, **end;
    Iterator_1620A0(Node_1620A0** first, Node_1620A0** last) : node(*first), slot(first), end(last) { if (!(node > 0)) { for (++slot; slot < end; ++slot) { node = *slot; if (node) break; } } }
    __forceinline void Skip() { for (++slot; slot < end; ++slot) { node = *slot; if (node) break; } }
    Iterator_1620A0& operator++()
    {
        if (node > 0)
            node = node->next;
        if (!node)
        {
            for (++slot; slot < end; ++slot)
            {
                node = *slot;
                if (node)
                    break;
            }
        }
        return *this;
    }
    Iterator_1620A0 operator++(int)
    {
        auto previous = *this;
        ++*this;
        return previous;
    }
    explicit operator bool() const
    {
        return node != nullptr;
    }
};
// sub_0000000140135E60: its solved definition, kept as a call (noinline) so the compiler sees which registers it leaves alone, as the link-time build did.

static __declspec(noinline) int sub_0000000140135E60(Owner_1620A0* p, unsigned int channel, unsigned int id)
{
    int key = 0;
    auto& map = p->channels[channel];
    if (map.buckets)
    {
        Iterator_1620A0 it(map.buckets, map.buckets + map.count);
        for (; it; it++)
        {
            if (id == it.node->meta->id)
            {
                key = it.node->key;
                break;
            }
        }
    }
    return sub_0000000140136200((Owner_162490*)p, key);
}

extern "C" int __cdecl atexit(void (__cdecl* pfnFunc)());

void sub_0000000140135760();
void sub_0000000140512880();   // 0x0000000140512880

struct Initializer_000000014012C910
{
    Initializer_000000014012C910()
    {
        sub_0000000140135760();
        atexit(sub_0000000140512880);
    }
};

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

void sub_00000001403353E0(void* pObject, const void* pData, unsigned long long nSize);   // 0x00000001403353E0

struct Registry_1406013D0
{
    struct Group
    {
        char aUnk00[0x68];
        int nKey;                           // 0x68
        char aUnk6C[0x1C8 - 0x6C];
    };
    Group aGroups[1];
};
extern Registry_1406013D0 g_0000000141E99E90;
extern int g_PlayerIndex;
int sub_0000000140136200(Registry_1406013D0* pRegistry, int nKey);

struct StringView_1406013D0
{
    const char* pData;                      // 0x00
    unsigned long long nSize;               // 0x08
};

// A string with a 16-byte inline buffer; a negative capacity marks storage it does not own.
struct String_1406013D0
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;
    char aBuffer[0x10];                     // 0x18

    String_1406013D0(const char* pText, unsigned long long nLength)
    {
        sub_00000001403353E0(this, pText, nLength);
    }
    ~String_1406013D0();   // 0x0000000140335510
};

struct Request_1406013D0
{
    struct Ids { int nId; int nBaseId; } tIds = {};  // 0x00
    int nKind = 0;                          // 0x08
    String_1406013D0 sName;                 // 0x10
    void* p38 = nullptr;                    // 0x38

    Request_1406013D0(int nValue, bool bBase, const StringView_1406013D0& tName);   // 0x00000001415DDCC0
};

struct Handler_1406013D0;
struct Item_140602280;
struct Owner_1406015F0
{
    void sub_00000001415DE530(const Item_140602280* pUpdate);   // 0x00000001415DE530
};

// Sends the request for the value, named by the view.
// 0x00000001415DE3C0
void sub_00000001415DE3C0(Handler_1406013D0* pThis, int nValue, const StringView_1406013D0* pName)
{
    Request_1406013D0 tRequest(nValue, false, *pName);
    reinterpret_cast<Owner_1406015F0*>(pThis)->sub_00000001415DE530(reinterpret_cast<const Item_140602280*>(&tRequest));
}
