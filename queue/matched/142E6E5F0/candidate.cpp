// Getter that refreshes the object first (0x140ED70A0) when its flag at +0x171 is set, then returns the address of
// the member at +0x50. Written from the disassembly.

struct sub_0000000142E6F140_Object
{
    char _unk0x00[0x50];
    unsigned char aMember50[0x10];                     // +0x50
    char _unk0x60[0x111];
    bool bDirty;                                     // +0x171
};

void sub_0000000142E6F140(sub_0000000142E6F140_Object* pObject);   // 0x0000000142E6F140

// 0x0000000142E6E5F0
unsigned char* sub_0000000142E6E5F0(sub_0000000142E6F140_Object* pObject)
{
    if (pObject->bDirty)
    {
        sub_0000000142E6F140(pObject);
    }

    return pObject->aMember50;
}
