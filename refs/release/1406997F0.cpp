// Starting point from Iblis-2R, Release 0x1401650E0 (another build of the same source): right about what the function does, not about Debug's exact form.
class Heap_1401650E0
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Free(void* pMemory);
};
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;
void sub_0000000140063C80(void* pMemory, int nSize);
struct Widget_1405FEA90
{
    ~Widget_1405FEA90();
};

// Scalar deleting destructor (compiler-made in the original): destroys, then frees when bit 0 of the flags is set,
// through the sized delete when bit 2 is set and the heap otherwise.
// 0x00000001406997F0
void* sub_00000001406997F0(char* pObject, unsigned int nFlags)
{
    ((Widget_1405FEA90*)pObject)->~Widget_1405FEA90();
    if (nFlags & 1)
    {
        if (!(nFlags & 4))
            ((Heap_1401650E0*)((char*)&g_0000000141998D18))->Free(pObject);
        else
            sub_0000000140063C80(pObject, 0x168);
    }
    return pObject;
}
