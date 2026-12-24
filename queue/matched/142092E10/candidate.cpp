// iblis: std:c++17
#include <atomic>
typedef void (*Free_00000001405A5060)(void* pMemory, int nFlags);
extern Free_00000001405A5060 g_0000000141CF8068;
void sub_0000000140771F10(void* pMemory, int nFlags);

// The characters of a shared text, after their count and length. The count is a std::atomic<int>: the original changes it
// with lock inc [p+8] and lock xadd [p+8].
struct Shared_00000001405A5060
{
    virtual void Destroy(int nFlags);
    long volatile nRefs;                    // 0x08
    int n0C;                                // 0x0C
    int nLength;                            // 0x10: the top bit says that the characters are elsewhere
    char aPad14[0xC];
    char aText[8];                          // 0x20: the characters, or the address of them

    __forceinline const char* Data() const
    {
        const char* sz = aText;
        if (nLength >= 0)
            return sz;
        return *(const char* const*)sz;
    }
    __forceinline unsigned int Length() const { return nLength & 0x3FFFFFFF; }
    __forceinline void AddRef() { ++*(std::atomic<int>*)&nRefs; }
    __forceinline void Release()
    {
        if ((*(std::atomic<int>*)&nRefs)-- == 1)
        {
            Destroy(0);
            if (g_0000000141CF8068)
                g_0000000141CF8068(this, 0);
            else
                sub_0000000140771F10(this, 0);
        }
    }
};
struct Ref;
void sub_0000000140773EC0(Ref* pString);
void sub_000000014077F0A0(const char* sz);
struct String_140773B60;
void sub_0000000140773B60(String_140773B60** pString);

// Holds a counted object.
struct Ref_14078EF20
{
    Shared_00000001405A5060* pShared;       // 0x00

    Ref_14078EF20(const Ref_14078EF20& t);   // 0x00000001414BEF20
    ~Ref_14078EF20();   // 0x00000001414C3640
    __forceinline Shared_00000001405A5060* operator->() const { return pShared; }
};

// A shared text.
struct Text_14078EF20
{
    Ref_14078EF20 tRef;                     // 0x00

    __forceinline const char* Data() const { return tRef.pShared ? tRef->Data() : nullptr; }
    __forceinline bool IsEmpty() const
    {
        const char* sz = Data();
        return !sz || !*sz;
    }
    // The characters to write to, once no other text shares them.
    __forceinline char* Writable()
    {
        if (tRef.pShared == nullptr)
            return nullptr;
        sub_0000000140773EC0((Ref*)this);
        return (char*)tRef->Data();
    }
};

// Brings a path into its settled form.
void Tidy(Text_14078EF20& tPath);   // 0x0000000141BBD9B0

struct Thing_14078EF20;
struct Result_14078EF20
{
    Thing_14078EF20* pThing;

    ~Result_14078EF20();
};
struct Owner_14078EF20
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual Result_14078EF20 Find(const Text_14078EF20& tPath, void* pContext) = 0;   // 0xB0
    Result_14078EF20 sub_0000000142092E10(const Text_14078EF20& tGiven, void* pContext);
};

// Finds a thing by its path: the path is tidied first.
// 0x0000000142092E10
Result_14078EF20 Owner_14078EF20::sub_0000000142092E10(const Text_14078EF20& tGiven, void* pContext)
{
    Text_14078EF20 tPath = tGiven;
    Tidy(tPath);
    return Find(tPath, pContext);
}
