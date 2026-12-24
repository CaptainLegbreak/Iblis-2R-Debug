// D2R-only: a constructor: runs the base's, sets this class's vtable, then initialises the lock at +0x50.
// Written from the disassembly (the destructor is 0x1411BA810).

struct D2LogLockStrc;

struct Unk_1411BA7E0
{
    const void* pVtable;   // +0x00
};

extern const void* const g_00000001485EA470;   // 0x00000001485EA470

void sub_0000000143CF1620(void* pThis);   // 0x0000000143CF1620
bool sub_000000014055D220_InitLock(D2LogLockStrc* pLock);   // 0x000000014055D220

// 0x0000000143CF5000
Unk_1411BA7E0* sub_0000000143CF5000(Unk_1411BA7E0* pThis)
{
    sub_0000000143CF1620(pThis);
    pThis->pVtable = &g_00000001485EA470;
    sub_000000014055D220_InitLock(reinterpret_cast<D2LogLockStrc*>(reinterpret_cast<char*>(pThis) + 0x50));
    return pThis;
}
