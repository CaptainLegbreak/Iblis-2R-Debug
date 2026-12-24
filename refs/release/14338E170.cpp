// Starting point from Iblis-2R, Release 0x1409C0A60 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Device_1409C0A60;

struct DeviceVtbl_1409C0A60
{
    void* pSlots[0x32];
    void (*pfnCopy)(Device_1409C0A60* pDevice, void* pDest, void* pSource, void* pData, void* pRegion, int nFlags, void* pExtra);   // 0x190
};

struct Device_1409C0A60
{
    DeviceVtbl_1409C0A60* pVtbl;            // 0x00
};

struct Region_1409C0A60
{
    unsigned char aData[0x10];
};

struct Desc_1409C0A60
{
    void* p00;                              // 0x00
    void* pData;                            // 0x08
    void* pSource;                          // 0x10
    void* p18;                              // 0x18
    void* pDest;                            // 0x20
    void* p28;                              // 0x28
    unsigned char nType;                    // 0x30
};

struct Object_1409C0A60
{
    char pad00[0x30];
    Device_1409C0A60* pDevice;              // 0x30
    void* p38;                              // 0x38
    void* pPending;                         // 0x40
};

void sub_000000014339A0A0(void* pObject);   // 0x000000014339A0A0
void* sub_00000001409C3C10(unsigned char nType, void* pArg, Region_1409C0A60* pRegion);

// Flushes anything pending, then builds the region and hands the copy to the device.
// 0x000000014338E170
void sub_000000014338E170(Object_1409C0A60* pObject, Desc_1409C0A60* pDesc, void* pArg)
{
    if (pObject->pPending)
    {
        sub_000000014339A0A0(pObject);
    }

    Region_1409C0A60 tRegion;
    void* pRegion = sub_00000001409C3C10(pDesc->nType, pArg, &tRegion);
    pObject->pDevice->pVtbl->pfnCopy(pObject->pDevice, pDesc->pDest, pDesc->pSource, pDesc->pData, pRegion, 0, 0);
}
