// The first member of the 8-byte value the object's method 0x140997610 returns for its arguments.

struct sub_000000014184C8B0_Value
{
    void* pValue;
};

struct sub_000000014184C8B0_Object
{
    sub_000000014184C8B0_Value sub_000000014184DFB0(void* pArg, float fValue);   // 0x000000014184DFB0
};

// 0x000000014184C8B0
void* sub_000000014184C8B0(sub_000000014184C8B0_Object* pObject, void* pArg, float fValue)
{
    return pObject->sub_000000014184DFB0(pArg, fValue).pValue;
}
