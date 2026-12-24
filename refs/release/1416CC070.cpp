// Starting point from Iblis-2R, Release 0x14065A2D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Deleting destructor: runs the destructor, then frees when bit 0 is set: sized delete when bit 2 is set,
// otherwise through the global allocator's Free.
struct Allocator_141998D18
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};

struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;
void sub_00000001405FEA90(void* pObject);
void sub_0000000140063C80(void* pMemory, unsigned long long nSize);

// 0x00000001416CC070
void* sub_00000001416CC070(void* pObject, unsigned int nFlags)
{
    sub_00000001405FEA90(pObject);
    if (nFlags & 1)
    {
        if (!(nFlags & 4))
            reinterpret_cast<Allocator_141998D18*>((char*)&g_0000000141998D18)->Free(pObject);
        else
            sub_0000000140063C80(pObject, 0x1A0);
    }
    return pObject;
}
