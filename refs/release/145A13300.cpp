// Starting point from Iblis-2R, Release 0x14148CD10 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* memset(void* pDest, int nValue, unsigned long long nCount);
#pragma intrinsic(memset)
struct ProtoString_14132B2C0
{
    char* pData;
    unsigned long long nSize;
    void Clear() { pData[0] = 0; nSize = 0; }
};
extern ProtoString_14132B2C0* g_0000000141CFBD30;
struct Item_1406B48B0;
struct List_1406B48B0
{
    Item_1406B48B0** ppItems;
    int nCount;
};
void sub_00000001406B48B0(List_1406B48B0* pThis);

struct Message_000000014148CD10
{
    void* pVtable;
    ProtoString_14132B2C0 tUnknownFields;
    char pad18[0x30 - 0x18];
    unsigned int nHasBits;
    char pad34[4];
    ProtoString_14132B2C0* pName;
    long long aValues[2];
    long long nCount;
    List_1406B48B0 tRepeated;
};

// Message Clear(): resets the set fields to their defaults, empties the repeated field and the unknown fields.
// 0x0000000145A13300
void sub_0000000145A13300(Message_000000014148CD10* pMessage)
{
    if (pMessage->nHasBits & 0x2f)
    {
        memset(pMessage->aValues, 0, sizeof(pMessage->aValues));
        if (pMessage->nHasBits & 1)
        {
            ProtoString_14132B2C0* pName = pMessage->pName;
            if (pName != g_0000000141CFBD30)
                pName->Clear();
        }
        pMessage->nCount = 1;
    }
    sub_00000001406B48B0(&pMessage->tRepeated);
    memset(&pMessage->nHasBits, 0, sizeof(pMessage->nHasBits));
    pMessage->tUnknownFields.Clear();
}
