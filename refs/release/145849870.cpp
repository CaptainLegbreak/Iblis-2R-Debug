// Starting point from Iblis-2R, Release 0x141394BC0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* memset(void* pDest, int nValue, unsigned long long nCount);
struct ProtoString_14132B2C0
{
    char* pData;
    unsigned long long nSize;
    void Clear() { pData[0] = 0; nSize = 0; }
};
extern ProtoString_14132B2C0* g_0000000141CFBD30;
void sub_00000001406B48B0(void* pField);

struct Message_141394BC0
{
    void* pVtable;
    ProtoString_14132B2C0 tUnknownFields;   // 0x08
    char pad18[0x30 - 0x18];
    unsigned int nHasBits;             // 0x30
    char pad34[4];
    ProtoString_14132B2C0* pName;           // 0x38
    char aRepeated40[0x18];            // 0x40
    char aRepeated58[0x18];            // 0x58
};

// Clears the message: its name, both repeated fields, the has-bits and unknown fields.
// 0x0000000145849870
void sub_0000000145849870(Message_141394BC0* pMessage)
{
    if (pMessage->nHasBits & 1)
    {
        ProtoString_14132B2C0* pName = pMessage->pName;
        if (pName != g_0000000141CFBD30)
            pName->Clear();
    }
    sub_00000001406B48B0(pMessage->aRepeated40);
    sub_00000001406B48B0(pMessage->aRepeated58);
    memset(&pMessage->nHasBits, 0, sizeof(pMessage->nHasBits));
    pMessage->tUnknownFields.Clear();
}
