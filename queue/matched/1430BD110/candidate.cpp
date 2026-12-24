// Stores in *ppResult what 0x140FC1480 returns for the id and the owner's value at +0x08; returns ppResult.

struct sub_00000001430BD110_Owner
{
    void* pUnknown;                                  // +0x00
    int nValue;                                      // +0x08
};

void* sub_00000001430BD030(int nId, int nValue);   // 0x00000001430BD030

// 0x00000001430BD110
void** sub_00000001430BD110(sub_00000001430BD110_Owner* pOwner, void** ppResult, int nId)
{
    *ppResult = sub_00000001430BD030(nId, pOwner->nValue);
    return ppResult;
}
