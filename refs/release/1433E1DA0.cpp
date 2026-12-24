// Starting point from Iblis-2R, Release 0x140A4C6B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Returns the 32-bit value at +0x08 of the record at +0x88 of the owner at +0x08.

struct sub_00000001433E1DA0_Record
{
    char unk0x00[0x8];
    int nValue;                     // +0x08
};

struct sub_00000001433E1DA0_Owner
{
    char unk0x00[0x88];
    sub_00000001433E1DA0_Record* pRecord;   // +0x88
};

struct sub_00000001433E1DA0_Object
{
    char unk0x00[0x8];
    sub_00000001433E1DA0_Owner* pOwner;   // +0x08
};

// 0x00000001433E1DA0
int sub_00000001433E1DA0(const sub_00000001433E1DA0_Object* pObject)
{
    return pObject->pOwner->pRecord->nValue;
}
