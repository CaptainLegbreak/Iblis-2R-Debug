// Starting point from Iblis-2R, Release 0x14060E8A0 (another build of the same source): right about what the function does, not about Debug's exact form.
class Allocator_14060E8A0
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

struct sub_000000014060E900_Obj;
void sub_000000014060E900(sub_000000014060E900_Obj* pThis);
void sub_0000000140063C80(void* pMemory, int nSize);

// Scalar deleting destructor (compiler-made in the original): destroys the object, then frees it when bit 0 of the
// flags is set, through the sized delete when bit 2 is also set.
// 0x00000001416147A0
void* sub_00000001416147A0(void* pObject, unsigned int nFlags)
{
    sub_000000014060E900((sub_000000014060E900_Obj*)pObject);
    if (nFlags & 1)
    {
        if (!(nFlags & 4))
            reinterpret_cast<Allocator_14060E8A0*>((char*)&g_0000000141998D18)->Free(pObject);
        else
            sub_0000000140063C80(pObject, 0x830);
    }
    return pObject;
}
