// Starting point from Iblis-2R, Release 0x14132F4F0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct ProtoString_14132B2C0
{
    char* pData;                // 0x00
    unsigned long long nSize;   // 0x08
};

extern "C" void* memset(void* pDest, int nValue, unsigned long long nSize);
#pragma intrinsic(memset)

extern ProtoString_14132B2C0* g_0000000141CFBD30;

struct Message_14132F4F0
{
    void* pVtable;                      // 0x00
    char* pUnknownData;                 // 0x08
    unsigned long long nUnknownSize;    // 0x10
    char pad18[0x18];                   // 0x18
    unsigned int nHasBits;              // 0x30
    long long nValue38;                 // 0x38
    long long nValue40;                 // 0x40
    long long nValue48;                 // 0x48
    int nValue50;                       // 0x50
    bool bValue54;                      // 0x54
    ProtoString_14132B2C0* pName;       // 0x58
};

// 0x00000001453C7EA0
void sub_00000001453C7EA0(Message_14132F4F0* pMessage)
{
    if (pMessage->nHasBits & 0xff)
    {
        memset(&pMessage->nValue38, 0, (char*)&pMessage->bValue54 - (char*)&pMessage->nValue38 + sizeof(pMessage->bValue54));
        if ((bool)((pMessage->nHasBits >> 7) & 1))
        {
            ProtoString_14132B2C0* pName = pMessage->pName;
            if (pName != g_0000000141CFBD30)
            {
                pName->pData[0] = 0;
                pName->nSize = 0;
            }
        }
    }
    memset(&pMessage->nHasBits, 0, sizeof(pMessage->nHasBits));
    pMessage->pUnknownData[0] = 0;
    pMessage->nUnknownSize = 0;
}
