// The code of 0x00000001431F0A20 with other addresses and constants; the names are placeholders.
struct D2LogLockStrc;

struct Unk_1411BA7E0
{
    const void* pVtable;   // +0x00
};

extern const void* const g_00000001480A82F8;   // 0x00000001480A82F8
// iblis: differs the object is seen here through a placeholder type of this unit

void* sub_0000000143186A50(void*);   // 0x0000000143186A50
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000143185F30_InitLock(D2LogLockStrc* pLock);   // 0x0000000143185F30
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001431C9A70
Unk_1411BA7E0* sub_00000001431C9A70(Unk_1411BA7E0* pThis)
{
    sub_0000000143186A50(pThis);
    pThis->pVtable = &g_00000001480A82F8;
    sub_0000000143185F30_InitLock(reinterpret_cast<D2LogLockStrc*>(reinterpret_cast<char*>(pThis) + 0x158));
    return pThis;
}
