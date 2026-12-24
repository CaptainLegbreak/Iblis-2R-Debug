// Starting point from Iblis-2R, Release 0x140A708D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Forwards to the interface's full overload (vtable slot 18) with its extra flag cleared.

struct Device;
typedef int (*SubmitFn)(Device* pThis, void* pA, void* pB, void* pC, int nFlags, void* pD);

struct DeviceVtbl
{
    void* apSlots[18];
    SubmitFn pfnSubmit;
};

struct Device
{
    DeviceVtbl* pVtbl;
};

// 0x000000014347BB10
int sub_000000014347BB10(Device* pDevice, void* pA, void* pB, void* pC, void* pD)
{
    SubmitFn pfnSubmit = pDevice->pVtbl->pfnSubmit;
    return pfnSubmit(pDevice, pA, pB, pC, 0, pD);
}
