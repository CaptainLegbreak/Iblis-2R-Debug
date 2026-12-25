// The code of 0x0000000143CF5000 with other addresses and constants; the names are placeholders.
struct D2LogLockStrc;

struct Unk_1411BA7E0
{
    const void* pVtable;   // +0x00
};

extern const void* const g_00000001479BD560;   // 0x00000001479BD560

void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0
bool sub_0000000142C98010_InitLock(D2LogLockStrc* pLock);   // 0x0000000142C98010
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142C96040
Unk_1411BA7E0* sub_0000000142C96040(Unk_1411BA7E0* pThis)
{
    sub_0000000142C968C0(pThis);
    pThis->pVtable = &g_00000001479BD560;
    sub_0000000142C98010_InitLock(reinterpret_cast<D2LogLockStrc*>(reinterpret_cast<char*>(pThis) + 0x10));
    return pThis;
}
