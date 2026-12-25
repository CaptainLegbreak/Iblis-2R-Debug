// The code of 0x0000000143CF5000 with other addresses and constants; the names are placeholders.
struct D2LogLockStrc;

struct Unk_1411BA7E0
{
    const void* pVtable;   // +0x00
};

extern const void* const g_0000000148173EC0;   // 0x0000000148173EC0

void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0
bool sub_00000001431F0BC0_InitLock(D2LogLockStrc* pLock);   // 0x00000001431F0BC0

// 0x00000001431F0A20
Unk_1411BA7E0* sub_00000001431F0A20(Unk_1411BA7E0* pThis)
{
    sub_000000014383BBE0(pThis);
    pThis->pVtable = &g_0000000148173EC0;
    sub_00000001431F0BC0_InitLock(reinterpret_cast<D2LogLockStrc*>(reinterpret_cast<char*>(pThis) + 0x8));
    return pThis;
}
