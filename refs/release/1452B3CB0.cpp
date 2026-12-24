// Starting point from Iblis-2R, Release 0x1412E0C20 (another build of the same source): right about what the function does, not about Debug's exact form.
struct InsertResult_1412E0C20
{
	void* pNode;      // +0x00
	void* pBucket;    // +0x08
	bool bInserted;   // +0x10
};

struct Set_1412E0C20
{
	InsertResult_1412E0C20 sub_000000014128D4E0(void* const& pValue);
};

class Lock_1412E0C20
{
public:
	virtual ~Lock_1412E0C20();
	virtual void Lock(int nFlags);
	virtual void Unlock();
};

struct ScopedLock_1412E0C20
{
	Lock_1412E0C20* pLock;
	ScopedLock_1412E0C20(Lock_1412E0C20* p) : pLock(p) { pLock->Lock(0); }
	~ScopedLock_1412E0C20() { pLock->Unlock(); }
};

struct Owner_1412E0C20
{
	char pad00[0x28];
	Lock_1412E0C20* pLock;   // +0x28
	char pad30[0x10];
	Set_1412E0C20 tSet;   // +0x40

	void Add(struct Item_1412E0C20* pItem);
};

// 0x00000001452B3CB0
void Owner_1412E0C20::Add(Item_1412E0C20* pItem)
{
	ScopedLock_1412E0C20 tGuard(pLock);
	tSet.sub_000000014128D4E0(pItem);
}

