// Runs 0x1411C5AF0 on the object with its lock (+0x50) held. Written from the disassembly.

struct D2PoolLock;

struct sub_0000000143637FD0_Object
{
    char _unk0x00[0x50];
    unsigned char aLock[0x8];                        // +0x50
};

void sub_000000014122AD60(D2PoolLock* pLock);   // 0x000000014378F6B0
namespace cas { namespace ArchiveFileCache {
void Clear(sub_0000000143637FD0_Object* pObject);   // 0x000000014365B9A0
// iblis: differs the types here are placeholders, and the code is the same
} }
void sub_000000014033FE80(D2PoolLock* pLock);   // 0x000000014378F730

struct sub_0000000143637FD0_Guard
{
    D2PoolLock* pLock;

    __forceinline sub_0000000143637FD0_Guard(D2PoolLock* pLockIn) : pLock(pLockIn) { sub_000000014122AD60(pLock); }
    __forceinline ~sub_0000000143637FD0_Guard() { sub_000000014033FE80(pLock); }
};

// 0x0000000143637FD0
void sub_0000000143637FD0(sub_0000000143637FD0_Object* pObject)
{
    sub_0000000143637FD0_Guard tGuard(reinterpret_cast<D2PoolLock*>(pObject->aLock));
    cas::ArchiveFileCache::Clear(pObject);
}
