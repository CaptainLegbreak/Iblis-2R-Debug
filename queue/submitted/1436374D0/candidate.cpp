// The code of 0x0000000143637FD0 with other addresses and constants; the names are placeholders.
struct D2PoolLock;

struct sub_00000001436374D0_Object
{
    char _unk0x00[0x70];
    unsigned char a70[0x8];                        // +0x70
};

void sub_000000014122AD60(D2PoolLock* pLock);   // 0x000000014378F6B0
namespace cas { namespace ArchiveFileCache {
void Clear(sub_00000001436374D0_Object* pObject);   // 0x000000014365B9A0
// iblis: differs the object is seen here through a placeholder type of this unit
} }
void sub_000000014033FE80(D2PoolLock* pLock);   // 0x000000014378F730

struct sub_00000001436374D0_Guard
{
    D2PoolLock* pLock;

    __forceinline sub_00000001436374D0_Guard(D2PoolLock* pLockIn) : pLock(pLockIn) { sub_000000014122AD60(pLock); }
    __forceinline ~sub_00000001436374D0_Guard() { sub_000000014033FE80(pLock); }
};

// 0x00000001436374D0
void sub_00000001436374D0(sub_00000001436374D0_Object* pObject)
{
    sub_00000001436374D0_Guard tGuard(reinterpret_cast<D2PoolLock*>(pObject->a70));
    cas::ArchiveFileCache::Clear(pObject);
}
