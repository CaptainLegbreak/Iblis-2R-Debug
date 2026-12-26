// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.

struct Object_14049AC60;
struct Object_142EF3D20_2;
struct Object_142EF3F70_1;

struct ScopedZone
{
    ScopedZone(const void*, bool);   // 0x000000014033A3B0
    // iblis: differs tracy's zone, as a class
    ~ScopedZone();   // 0x000000014033AAB0
    // iblis: differs tracy's zone, as a class
    void* _unk0x00[2];
};
namespace blz
{
struct mutex
{
    mutex();   // 0x000000014033A4F0
    // iblis: differs a constructor
    ~mutex();   // 0x000000014033AB80
    // iblis: differs a destructor
    void* _unk0x00;
};
}
struct ScopedLock_142E707D0
{
    ScopedLock_142E707D0(blz::mutex&);   // 0x0000000140339D20
    // iblis: differs a constructor
    ~ScopedLock_142E707D0();   // 0x000000014033A950
    // iblis: differs a destructor
    void* _unk0x00;
};
struct Tag_142E707D0
{
    unsigned char n00;
};
extern const Tag_142E707D0 g_0000000147A98C9F;   // 0x0000000147A98C9F
extern const Tag_142E707D0 g_0000000147A98CA6;   // 0x0000000147A98CA6
// iblis: differs the names and types here are placeholders
struct UniqueLock_142E707D0
{
    UniqueLock_142E707D0(void*, Tag_142E707D0);   // 0x000000014101ABE0
    // iblis: differs a constructor
    ~UniqueLock_142E707D0();   // 0x00000001403AAEF0
    // iblis: differs a destructor
    void Lock();   // 0x000000014049AC60
    // iblis: differs a member function
    void* _unk0x00[2];
};
struct PrismContext;
struct CommandList_142E707D0
{
    CommandList_142E707D0(PrismContext*, const char*);   // 0x0000000142EF3D20
    // iblis: differs a constructor
    void* _unk0x00[2];
};
struct CommandLists_142E707D0
{
    unsigned int Size() const;   // 0x0000000142E72380
    // iblis: differs a member function
    CommandList_142E707D0* a00[3];      // 0x00
};
struct Heap_142E707D0
{
    void Create(void*, unsigned int, int);   // 0x000000014327C100
    // iblis: differs a member function
    char _unk0x00[0x68];
};
struct Allocator_142E707D0
{
    void Create(Heap_142E707D0*);   // 0x000000014327C770
    // iblis: differs a member function
    void* _unk0x00[2];
};
struct FrameBundle
{
    FrameBundle();   // 0x0000000142E72900
    // iblis: differs a constructor
    ~FrameBundle();   // 0x0000000142E70640
    // iblis: differs a destructor
    CommandList_142E707D0*& Front();   // 0x0000000142E707A0
    // iblis: differs a member function
    CommandLists_142E707D0 tCommandLists;  // 0x00
    Heap_142E707D0 tHeap;               // 0x18
    Allocator_142E707D0 tAllocator;     // 0x80
    bool bCreated;                      // 0x90
};
struct FrameBundles_142E707D0
{
    void Add(FrameBundle* const&);   // 0x0000000142E73C60
    // iblis: differs a member function
    char _unk0x00[0x58];
};
struct LockedFrameBundle
{
    LockedFrameBundle(const LockedFrameBundle&);
    LockedFrameBundle(void*, FrameBundle*, Tag_142E707D0);   // 0x0000000142E727B0
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct PrismContext
{
    LockedFrameBundle GetThreadLoadingFrameBundle();
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x13F0];
    unsigned char n1408;                // 0x1408
    char _unk0x1409[0x7];
    FrameBundles_142E707D0 t1410;       // 0x1410
    unsigned char n1468;                // 0x1468
};

extern const char g_0000000147A9A050[];   // 0x0000000147A9A050
extern const char g_0000000147A9A078[];   // 0x0000000147A9A078
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000142EF3F70(Object_142EF3F70_1*);   // 0x0000000142EF3F70
void sub_000000014112D130(void*);   // 0x000000014112D130

// 0x0000000142E707D0
LockedFrameBundle PrismContext::GetThreadLoadingFrameBundle()
{
    static thread_local FrameBundle tBundle;
    if (!tBundle.bCreated)
    {
        tBundle.bCreated = true;
        tBundle.tHeap.Create(p10, 0x1800000, 3);
        tBundle.tAllocator.Create(&tBundle.tHeap);
        for (unsigned long long nIndex = 0; nIndex < tBundle.tCommandLists.Size(); ++nIndex)
        {
            CommandList_142E707D0*& pCommandList = tBundle.tCommandLists.a00[nIndex];
            static blz::mutex s_tMutex;
            ScopedLock_142E707D0 tLock(s_tMutex);
            pCommandList = new CommandList_142E707D0(this, "Loading Command List");
        }
        UniqueLock_142E707D0 tBundlesLock(&n1408, g_0000000147A98C9F);
        {
            ScopedZone tZone(g_0000000147A9A050, true);
            tBundlesLock.Lock();
        }
        CommandList_142E707D0*& pCommandList = tBundle.Front();
        sub_0000000142EF3F70((Object_142EF3F70_1*)pCommandList);
        t1410.Add(&tBundle);
    }
    {
        ScopedZone tZone(g_0000000147A9A078, true);
        sub_000000014112D130(&n1468);
    }
    return LockedFrameBundle(&n1468, &tBundle, g_0000000147A98CA6);
}
