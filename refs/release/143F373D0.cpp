// Starting point from Iblis-2R, Release 0x140C3F850 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" int __cdecl atexit(void (__cdecl* pfnFunc)());
struct IAllocator_0000000141527E90
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlign);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
extern IAllocator_0000000141527E90 g_0000000141998D18;
void sub_0000000140063C80(void* pMemory, int nSize);
void sub_00000001405FEA90(void* pThis);

struct Slot_00000001415222E0
{
    char aData[0x1C8];
};
void sub_0000000140135760();
void sub_0000000140512880();   // 0x0000000140512880
extern Slot_00000001415222E0 g_0000000141E9ACD0[];
struct Initializer_0000000140C3F850
{
    Initializer_0000000140C3F850()
    {
        sub_0000000140135760();
        atexit(sub_0000000140512880);
    }
};

void sub_0000000140130EC0(int nValue, bool bFlag);
extern void* g_00000001416A7FE0[];

struct Panel_140C3F850
{
    void** pVtbl;                           // 0x000
    char pad008[0x168 - 0x8];
    bool bHolding;                          // 0x168
};

// Scalar deleting destructor (compiler-made in the original): a panel that still holds the input releases it and
// drops the shared hold count; runs the base destructor, then frees when bit 0 of the flags is set, through the
// sized delete when bit 2 is set and the heap otherwise.
// 0x0000000143F373D0
void* sub_0000000143F373D0(Panel_140C3F850* pThis, unsigned int nFlags)
{
    pThis->pVtbl = g_00000001416A7FE0;
    if (pThis->bHolding)
    {
        sub_0000000140130EC0(1, true);
        static Initializer_0000000140C3F850 s_tInit;
        --*(int*)g_0000000141E9ACD0;
        pThis->bHolding = false;
    }
    sub_00000001405FEA90(pThis);
    if (nFlags & 1)
    {
        if (!(nFlags & 4))
            (&g_0000000141998D18)->Free(pThis);
        else
            sub_0000000140063C80(pThis, 0x170);
    }
    return pThis;
}
