// Starting point from Iblis-2R, Release 0x140DB54B0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Info_0000000140DB54B0 { char pad0[0x88]; int nValue; };
struct Device_0000000140DB54B0 { char pad0[0x1A38]; Info_0000000140DB54B0* pInfo; };
struct Object_0000000140DB54B0 { char pad0[0x1B0]; Device_0000000140DB54B0* pDevice; };

// 0x00000001442B0ED0
int sub_00000001442B0ED0(Object_0000000140DB54B0* pObject, int** ppValue)
{
    int* pValue = *ppValue;
    if (!pValue || !pObject->pDevice)
    {
        return 8;
    }
    Info_0000000140DB54B0* pInfo = pObject->pDevice->pInfo;
    if (!pInfo)
    {
        return 1;
    }
    *pValue = pInfo->nValue;
    return 0;
}
