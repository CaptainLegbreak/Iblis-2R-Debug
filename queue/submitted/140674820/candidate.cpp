// The code of 0x0000000143CF5000 with other addresses and constants; the names are placeholders.
struct D2LogLockStrc;

struct Unk_1411BA7E0
{
    const void* pVtable;   // +0x00
};

extern const void* const g_0000000145C6B3A8;   // 0x0000000145C6B3A8

void sub_00000001406747C0(void* pThis);   // 0x00000001406747C0
bool sub_0000000140676240_InitLock(D2LogLockStrc* pLock);   // 0x0000000140676240

// 0x0000000140674820
Unk_1411BA7E0* sub_0000000140674820(Unk_1411BA7E0* pThis)
{
    sub_00000001406747C0(pThis);
    pThis->pVtable = &g_0000000145C6B3A8;
    sub_0000000140676240_InitLock(reinterpret_cast<D2LogLockStrc*>(reinterpret_cast<char*>(pThis) + 0x48));
    return pThis;
}
