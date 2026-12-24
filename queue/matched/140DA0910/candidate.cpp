// Accessor shape read from the disassembly.

struct sub_0000000140DA0910_Object
{
    char unk0x00[0x80];
    unsigned short field;    // +0x80
};

// 0x0000000140DA0910
unsigned short sub_0000000140DA0910(sub_0000000140DA0910_Object* pObject)
{
    return pObject->field;
}
