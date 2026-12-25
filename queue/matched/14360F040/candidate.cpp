// The code of 0x0000000143637FD0 with other addresses and constants; the names are placeholders.
struct D2PoolLock;

struct sub_000000014360F040_Object
{
    char _unk0x00[0x10];
    unsigned char a10[0x8];                        // +0x10
};

void sub_000000014122AD60(D2PoolLock* pLock);   // 0x000000014378F6B0
void sub_000000014360F090(sub_000000014360F040_Object* pObject);   // 0x000000014360F090
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014033FE80(D2PoolLock* pLock);   // 0x000000014378F730

struct sub_000000014360F040_Guard
{
    D2PoolLock* pLock;

    __forceinline sub_000000014360F040_Guard(D2PoolLock* pLockIn) : pLock(pLockIn) { sub_000000014122AD60(pLock); }
    __forceinline ~sub_000000014360F040_Guard() { sub_000000014033FE80(pLock); }
};

// 0x000000014360F040
void sub_000000014360F040(sub_000000014360F040_Object* pObject)
{
    sub_000000014360F040_Guard tGuard(reinterpret_cast<D2PoolLock*>(pObject->a10));
    sub_000000014360F090(pObject);
}
