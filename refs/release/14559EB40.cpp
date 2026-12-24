// Starting point from Iblis-2R, Release 0x14137D270 (another build of the same source): right about what the function does, not about Debug's exact form.
struct IMessage_14137D270
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void SerializeWithCachedSizes(void* pOutput);
    virtual void Slot10();
    virtual int GetCachedSize();
};

void sub_00000001456DEC40(void* pOutput, int nValue);   // 0x00000001456DEC40
void sub_00000001409F1F00(void* pTarget, unsigned long long nValue);
void sub_00000001409F1B30(void* pOutput, void* pData, int nSize);

inline void WriteUInt64_14137D270(int nField, unsigned long long nValue, void* pOutput)
{
    sub_00000001456DEC40(pOutput, nField << 3);
    sub_00000001409F1F00(pOutput, nValue);
}

inline void WriteUInt32_14137D270(int nField, unsigned int nValue, void* pOutput)
{
    sub_00000001456DEC40(pOutput, nField << 3);
    sub_00000001456DEC40(pOutput, nValue);
}

struct IProvider
{
    void* pVtbl;                 // 0x00
    void* pUnknownData;          // 0x08
    int nUnknownSize;            // 0x10
    unsigned char aPad14[0x1C];  // 0x14
    unsigned int nHasBits;       // 0x30
    unsigned int nPad34;         // 0x34
    unsigned long long nField1;  // 0x38
    IMessage_14137D270* pSub;    // 0x40
    unsigned int nField3;        // 0x48

    bool HasBit(int nIndex) const
    {
        return (nHasBits >> nIndex) & 1;
    }

    void SerializeWithCachedSizes(void* pOutput);
};

extern IProvider* NewInviteRequest_default_instance_;

// Writes field 1 as a 64-bit varint, field 2 as a nested message and field 3 as a 32-bit varint when present, then
// the unknown fields.
// 0x000000014559EB40
void IProvider::SerializeWithCachedSizes(void* pOutput)
{
    if (HasBit(0))
        WriteUInt64_14137D270(1, nField1, pOutput);
    if (HasBit(1))
    {
        IMessage_14137D270* pMessage = pSub ? pSub : NewInviteRequest_default_instance_->pSub;
        sub_00000001456DEC40(pOutput, 0x12);
        sub_00000001456DEC40(pOutput, pMessage->GetCachedSize());
        pMessage->SerializeWithCachedSizes(pOutput);
    }
    if (HasBit(2))
        WriteUInt32_14137D270(3, nField3, pOutput);
    sub_00000001409F1B30(pOutput, pUnknownData, nUnknownSize);
}
