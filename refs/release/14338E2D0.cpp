// Starting point from Iblis-2R, Release 0x1409C0B60 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Device_1409C0B60;

struct DeviceVtbl_1409C0B60
{
    void* pSlots[0x30];
    void (*pfnSubmit)(Device_1409C0B60* pDevice, void* pData, void* pContext, int nFlags, void* pExtra);   // 0x180
};

struct Device_1409C0B60
{
    DeviceVtbl_1409C0B60* pVtbl;            // 0x00
};

struct Source_1409C0B60
{
    void* p00;                              // 0x00
    void* pData;                            // 0x08
};

struct Object_1409C0B60
{
    char pad00[0x30];
    Device_1409C0B60* pDevice;              // 0x30
    void* p38;                              // 0x38
    void* pPending;                         // 0x40
};

void sub_000000014339A0A0(void* pObject);   // 0x000000014339A0A0

// Flushes anything pending, then hands the source's data to the device.
// 0x000000014338E2D0
void sub_000000014338E2D0(Object_1409C0B60* pObject, Source_1409C0B60* pSource, void* pContext)
{
    if (pObject->pPending)
    {
        sub_000000014339A0A0(pObject);
    }

    pObject->pDevice->pVtbl->pfnSubmit(pObject->pDevice, pSource->pData, pContext, 0, 0);
}
