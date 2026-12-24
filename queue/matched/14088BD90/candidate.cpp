// Accessor shape read from the disassembly.

struct sub_000000014088BD90_Inner
{
    void* field;    // +0x0
};

struct sub_000000014088BD90_Object
{
    char unk0x00[0x40];
    sub_000000014088BD90_Inner* pInner;    // +0x40
};

// 0x000000014088BD90
void* sub_000000014088BD90(sub_000000014088BD90_Object* pObject)
{
    return pObject->pInner->field;
}
