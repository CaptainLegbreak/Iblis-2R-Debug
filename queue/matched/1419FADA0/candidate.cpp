// Fog save file (D2R-only): returns the 8-byte value at +0x60 (the one 0x140A1E210 stores) by value. A member
// function, so the result goes through the hidden return pointer.

struct sub_00000001419FADA0_Value
{
    void* pValue;
};

struct sub_00000001419FADA0_SaveFile
{
    char _unk0x00[0x60];
    sub_00000001419FADA0_Value tField60;             // +0x60

    sub_00000001419FADA0_Value sub_00000001419FADA0() const;
};

// 0x00000001419FADA0
sub_00000001419FADA0_Value sub_00000001419FADA0_SaveFile::sub_00000001419FADA0() const
{
    return tField60;
}
