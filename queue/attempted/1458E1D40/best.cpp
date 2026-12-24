// blz::function's CopyTo: copies the implementation object into the destination's inline storage. The callable is a base
// of the implementation, so its captures are copied between the two vtable stores. CopyTo and MoveTo share this code.
typedef unsigned long long size_t;
[[nodiscard]] inline void* __cdecl operator new(size_t _Size, void* _Where) noexcept { (void)_Size; return _Where; }

struct FunctionStorage
{
	unsigned long long aStorage[8];
};

// Slot 0 stands for the compiler's deleting destructor.
struct FunctionImplBase
{
	virtual void* Destroy(unsigned int nFlags);
	virtual void Invoke() = 0;
	virtual void GetTypeInfo() = 0;
	virtual FunctionImplBase* CopyTo(FunctionStorage& tWhere) const = 0;
	virtual FunctionImplBase* MoveTo(FunctionStorage& tWhere) = 0;
	virtual void* GetCallable() = 0;
};

struct Captures16_1403E27E0
{
	unsigned long long a[2];
};

struct Callable_1403E27E0
{
	void* pCapture0;                       // +0x00
	Captures16_1403E27E0 tCapture1;        // +0x08
	Callable_1403E27E0(const Callable_1403E27E0& tOther) : pCapture0(tOther.pCapture0), tCapture1(tOther.tCapture1) {}
};

struct FunctionImpl_1403E27E0 : FunctionImplBase, Callable_1403E27E0
{
	FunctionImpl_1403E27E0(const Callable_1403E27E0& tCallable);   // 0x00000001458D71F0
	void* Destroy(unsigned int nFlags) override;
	void Invoke() override;
	void GetTypeInfo() override;
	FunctionImplBase* CopyTo(FunctionStorage& tWhere) const override;
	FunctionImplBase* MoveTo(FunctionStorage& tWhere) override;   // 0x00000001458E1D40
	void* GetCallable() override;
};

// non-original: the two Destroy overrides need one marker each, so they are named here with their classes.
struct DestroyMarkers
{
	friend void* FunctionImplBase::Destroy(unsigned int nFlags);
	friend void* FunctionImpl_1403E27E0::Destroy(unsigned int nFlags);
};

extern "C" int __cdecl _purecall();

// 0x00000001458E1D40
FunctionImplBase* FunctionImpl_1403E27E0::CopyTo(FunctionStorage& tWhere) const
{
	return ::new (&tWhere) FunctionImpl_1403E27E0(static_cast<const Callable_1403E27E0&>(*this));
}
