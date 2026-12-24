// Constructor: 0x140945BE0 builds the object from the argument (with null in front).

struct sub_00000001406675F0_Object
{
    void* pValue;                                    // +0x00

    sub_00000001406675F0_Object(void* pArg);
};

void sub_000000014067BB90(void* pAllocator, sub_00000001406675F0_Object* pObject, void* pArg);   // 0x000000014067BB90

// 0x00000001406675F0
sub_00000001406675F0_Object::sub_00000001406675F0_Object(void* pArg)
{
    sub_000000014067BB90(nullptr, this, pArg);
}
