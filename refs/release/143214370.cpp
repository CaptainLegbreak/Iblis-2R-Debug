// Starting point from Iblis-2R, Release 0x140991340 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000143214370_Device;
struct TT_SizeRec_00000001409A1100;

struct sub_0000000143214370_Funcs
{
    unsigned char pad0[0xD8];
    int (*pSubmit)(sub_0000000143214370_Device* pDevice, int nValue, void* pData);
};

struct sub_0000000143214370_Device
{
    unsigned char pad0[8];
    unsigned char nFlags;
    unsigned char pad9[0x2C7];
    sub_0000000143214370_Funcs* pFuncs;
};

struct TT_SizeRec_00000001409A1100
{
    sub_0000000143214370_Device* pDevice;
    unsigned char pad8[0x10];
    unsigned char data[0x74];
    int nValue;
};

void FT_Select_Metrics(sub_0000000143214370_Device* pDevice); // 0x00000001431FEEA0
typedef int FT_Error;
typedef unsigned char FT_Bool;
FT_Error sub_000000014320CE40(TT_SizeRec_00000001409A1100* size, FT_Bool only_height);   // 0x000000014320CE40

// 0x0000000143214370
int sub_0000000143214370(TT_SizeRec_00000001409A1100* pRequest, int nValue)
{
    sub_0000000143214370_Device* pDevice = pRequest->pDevice;
    pRequest->nValue = nValue;
    if (pDevice->nFlags & 1)
    {
        FT_Select_Metrics(pDevice);
        sub_000000014320CE40(pRequest, 0);
        return 0;
    }
    int nResult = pDevice->pFuncs->pSubmit(pDevice, nValue, pRequest->data);
    if (nResult)
        pRequest->nValue = -1;
    return nResult;
}
