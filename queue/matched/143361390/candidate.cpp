// Member returning by value: the +0x30 object's member 0x1410F8460 with the block at +0x48 and bit 2 of the flags at
// +0x294. Written from the disassembly.

struct sub_0000000143361390_Result
{
    sub_0000000143361390_Result(const sub_0000000143361390_Result& tOther);   // declared only: built in place
    void* aData[2];
};

struct sub_0000000143361390_Inner
{
    sub_0000000143361390_Result sub_00000001433BFDD0(void* pBlock, bool bFlag);   // 0x00000001433BFDD0
};

struct sub_0000000143361390_Self
{
    char _unk0x000[0x30];
    sub_0000000143361390_Inner* pInner;                     // +0x30
    char _unk0x038[0x10];
    unsigned char aBlock[0x24C];                     // +0x48
    unsigned int dwFlags;                            // +0x294

    sub_0000000143361390_Result sub_0000000143361390();
};

// 0x0000000143361390
sub_0000000143361390_Result sub_0000000143361390_Self::sub_0000000143361390()
{
    return pInner->sub_00000001433BFDD0(aBlock, static_cast<bool>((dwFlags >> 2) & 1));
}
