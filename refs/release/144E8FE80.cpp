// Starting point from Iblis-2R, Release 0x14114E780 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unknown_1406DCD20
{
    void* p0;                  // 0x00
    void* p8;                  // 0x08 (non-null when there are unknown fields)
};

struct Message_14114E780
{
    void* pVtbl;                         // 0x00
    Unknown_1406DCD20* pUnknown;         // 0x08
    unsigned int nHasBits;               // 0x10
    char unk0x14[0x04];
    bool bValue;                         // 0x18
};

void sub_00000001456DEC40(void* pTarget, int nValue);   // 0x00000001456DEC40
void Forward(Unknown_1406DCD20** ppUnknown, void* pOutput);   // 0x00000001456F9720

// Serializes a message with one optional bool (field 1), then any unknown fields.
// 0x0000000144E8FE80
void sub_0000000144E8FE80(Message_14114E780* pThis, void* pOutput)
{
    if (pThis->nHasBits & 1)
    {
        const bool bValue = pThis->bValue;
        sub_00000001456DEC40(pOutput, 8);
        sub_00000001456DEC40(pOutput, bValue ? 1 : 0);   // WriteBool: the varint is 1 or 0
    }
    if (pThis->pUnknown && pThis->pUnknown->p8)
        Forward(&pThis->pUnknown, pOutput);
}
