// Starting point from Iblis-2R, Release 0x140045B60 (another build of the same source): right about what the function does, not about Debug's exact form.
// Builds, once, the list of system cursors for the north-south resize cursor: one handle, loaded from the system, with no current
// entry chosen yet.
extern "C" int __cdecl atexit(void(__cdecl* pfnFunction)(void));
struct HINSTANCE__;
struct HICON__;
extern "C" __declspec(dllimport) HICON__* __stdcall LoadCursorW(HINSTANCE__* hInstance, const wchar_t* lpCursorName);

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

typedef void* (*AllocateFn_140045B60)(IAllocator_415AEB00* pAllocator, unsigned long long nSize, unsigned long long nAlignment);
struct AllocatorVtbl_140045B60 { void* pSlot0; AllocateFn_140045B60 pfnAllocate; };

void sub_000000014152FCE0();

struct CursorList_140045B60
{
    HICON__** pData;                        // 0x00
    unsigned long long nSize;               // 0x08
    long long nCapacity;                    // 0x10
    int nCurrent;                           // 0x18

    explicit CursorList_140045B60(HICON__* hCursor) : pData(nullptr), nSize(0), nCapacity(0)
    {
        IAllocator_415AEB00* pAllocator = sub_00000001436E8960();
        AllocateFn_140045B60 pfnAllocate = (*(AllocatorVtbl_140045B60**)pAllocator)->pfnAllocate;
        pData = (HICON__**)pfnAllocate(pAllocator, sizeof(HICON__*), 16);
        nCapacity = 1;
        pData[0] = hCursor;
        nSize = 1;
        nCurrent = -1;
        atexit(sub_000000014152FCE0);
    }
};

// 0x00000001436FDAC0
void sub_00000001436FDAC0()
{
    static CursorList_140045B60 s_tCursors(LoadCursorW(nullptr, (const wchar_t*)(unsigned long long)32645));   // IDC_SIZENS
}
