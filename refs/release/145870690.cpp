// Starting point from Iblis-2R, Release 0x14139DF00 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* memset(void* pDest, int nValue, unsigned long long nCount);
struct ProtoString_14132B2C0
{
    char* pData;
    unsigned long long nSize;
    void Clear() { pData[0] = 0; nSize = 0; }
};
extern ProtoString_14132B2C0* g_0000000141CFBD30;

struct Message_14139DF00
{
    void* pVtable;
    ProtoString_14132B2C0 tUnknownFields;
    char pad18[0x30 - 0x18];
    unsigned int nHasBits;
    char pad34[4];
    ProtoString_14132B2C0* pName;
    char aFields[0x14];
};

// Clears the message: scalar fields, the name, the has-bits and the unknown fields.
// 0x0000000145870690
void sub_0000000145870690(Message_14139DF00* pMessage)
{
    if (pMessage->nHasBits & 0x3f)
    {
        memset(pMessage->aFields, 0, sizeof(pMessage->aFields));
        if (pMessage->nHasBits & 1)
        {
            ProtoString_14132B2C0* pName = pMessage->pName;
            if (pName != g_0000000141CFBD30)
                pName->Clear();
        }
    }
    memset(&pMessage->nHasBits, 0, sizeof(pMessage->nHasBits));
    pMessage->tUnknownFields.Clear();
}
