// Starting point from Iblis-2R, Release 0x141367700 (another build of the same source): right about what the function does, not about Debug's exact form.
struct ProtoString_14132B2C0
{
    char* pData;                // 0x00
    unsigned long long nSize;   // 0x08
};

extern "C" void* memset(void* pDest, int nValue, unsigned long long nSize);
#pragma intrinsic(memset)

extern ProtoString_14132B2C0* g_0000000141CFBD30;
struct List_1406B48B0;
void sub_00000001406B48B0(List_1406B48B0* pThis);

struct Message_141367700
{
    void* pVtable;                      // 0x00
    char* pUnknownData;                 // 0x08
    unsigned long long nUnknownSize;    // 0x10
    char pad18[0x18];                   // 0x18
    unsigned int nHasBits;              // 0x30
    void* aRepeated38[3];               // 0x38
    ProtoString_14132B2C0* pName;       // 0x50
    int nValue58;                       // 0x58
};

// Clears the message: the scalar and name fields, the repeated field, the has-bits and the unknown fields.
// 0x00000001454D1340
void sub_00000001454D1340(Message_141367700* pMessage)
{
    if (pMessage->nHasBits & 5)
    {
        pMessage->nValue58 = 0;
        if ((bool)((pMessage->nHasBits >> 2) & 1))
        {
            ProtoString_14132B2C0* pName = pMessage->pName;
            if (pName != g_0000000141CFBD30)
            {
                pName->pData[0] = 0;
                pName->nSize = 0;
            }
        }
    }
    sub_00000001406B48B0((List_1406B48B0*)pMessage->aRepeated38);
    memset(&pMessage->nHasBits, 0, sizeof(pMessage->nHasBits));
    pMessage->pUnknownData[0] = 0;
    pMessage->nUnknownSize = 0;
}
