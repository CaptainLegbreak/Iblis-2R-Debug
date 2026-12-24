// Starting point from Iblis-2R, Release 0x140C7E990 (another build of the same source): right about what the function does, not about Debug's exact form.
// Accessor shape read from the disassembly.

class Allocator_140C7E990
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;

void sub_0000000140186700(void* pObject);
void sub_0000000140063C80(void* pMemory, int nSize);

// Scalar deleting destructor (compiler-made in the original): destroys the object, then frees it when bit 0 of the
// flags is set, through the sized delete when bit 2 is also set.
// 0x0000000142DE0620
void* sub_0000000142DE0620(void* pObject, unsigned int nFlags)
{
    sub_0000000140186700(pObject);
    if (nFlags & 1)
    {
        if (!(nFlags & 4))
            reinterpret_cast<Allocator_140C7E990*>((char*)&g_0000000141998D18)->Free(pObject);
        else
            sub_0000000140063C80(pObject, 0xac8);
    }
    return pObject;
}
