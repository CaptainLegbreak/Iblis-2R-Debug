// Starting point from Iblis-2R, Release 0x141221210 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001411A7DE0Res;

struct UnknownFields_141221210
{
    char pad00[0x08];
    void* pFields;                          // 0x08
};

struct uint8;
struct string;
uint8* sub_0000000143BCDFE0(int field_number, const string& value, uint8* target);   // 0x0000000143BCDFE0
sub_00000001411A7DE0Res* sub_0000000143BCE160(int nField, void* pValue, sub_00000001411A7DE0Res* pTarget);   // 0x0000000143BCE160
sub_00000001411A7DE0Res* Serialize(void* pExtensions, int nStart, int nEnd, sub_00000001411A7DE0Res* pTarget);
sub_00000001411A7DE0Res* Get(UnknownFields_141221210** ppMetadata, sub_00000001411A7DE0Res* pTarget);   // 0x00000001456F9950

struct Message_141221210
{
    char pad00[0x08];
    char tExtensions[0x28];                 // 0x08
    UnknownFields_141221210* pMetadata;     // 0x30
    unsigned int nHasBits;                  // 0x38
    void* pFirst;                           // 0x40
    void* pSecond;                          // 0x48

    bool HasBit(int nBit) const { return (nHasBits >> nBit) & 1; }
};

// Writes the two optional fields, the extensions in [100, 10000) and any unknown fields.
// 0x0000000144EBB0D0
sub_00000001411A7DE0Res* sub_0000000144EBB0D0(Message_141221210* pThis, sub_00000001411A7DE0Res* pTarget)
{
    if (pThis->HasBit(0))
    {
        pTarget = ((sub_00000001411A7DE0Res*)sub_0000000143BCDFE0(1, *(const string*)pThis->pFirst, (uint8*)pTarget));
    }
    if (pThis->HasBit(1))
    {
        pTarget = sub_0000000143BCE160(2, pThis->pSecond, pTarget);
    }
    pTarget = Serialize(pThis->tExtensions, 100, 10000, pTarget);
    UnknownFields_141221210* pFields = pThis->pMetadata;
    if (pFields && pFields->pFields)
    {
        return Get(&pThis->pMetadata, pTarget);
    }
    return pTarget;
}
