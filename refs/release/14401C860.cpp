// Starting point from Iblis-2R, Release 0x140CB24E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Scalar deleting destructor: destroys the object, then frees it when bit 0 is set, through the sized delete when
// bit 2 is also set and through the global heap otherwise.
class Heap
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void free(void* p);
};
struct IAllocator_0000000141527E90;
extern IAllocator_0000000141527E90 g_0000000141998D18;
void sub_0000000140063C80(void* pMemory, unsigned long long nSize);
struct Widget_1405FEA90
{
    ~Widget_1405FEA90();
};

// 0x000000014401C860
char* sub_000000014401C860(char* pThis, unsigned int nFlags)
{
    ((Widget_1405FEA90*)pThis)->~Widget_1405FEA90();
    if (nFlags & 1)
    {
        if (!(nFlags & 4))
            ((Heap*)((char*)&g_0000000141998D18))->free(pThis);
        else
            sub_0000000140063C80(pThis, 0x1F0);
    }
    return pThis;
}
