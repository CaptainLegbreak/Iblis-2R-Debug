// Starting point from Iblis-2R, Release 0x140B3AC60 (another build of the same source): right about what the function does, not about Debug's exact form.

#include <new>

struct IAllocator_415AEB00
{
	virtual void Slot0();
	virtual void Slot1();
	virtual void Slot2();
	virtual void Slot3();
	virtual void Free(void* pMemory);
};

struct DefaultAllocator_140B3AC60 : IAllocator_415AEB00
{
	void Slot0() override;
	void Slot1() override;
	void Slot2() override;
	void Slot3() override;
	void Free(void* pMemory) override;
	virtual void Slot5();
};

extern DefaultAllocator_140B3AC60 g_0000000141FA3C18;

// Returns the process allocator, constructing the default one on first use.
// The pointer is volatile so it is stored when the guard runs, as retail does (otherwise our compiler folds it to a constant).
// 0x00000001436E8960
IAllocator_415AEB00* sub_00000001436E8960()
{
	static IAllocator_415AEB00* volatile s_pAllocator = new (&g_0000000141FA3C18) DefaultAllocator_140B3AC60();
	return s_pAllocator;
}
