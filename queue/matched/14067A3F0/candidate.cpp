// The address of element nIndex of a 32-bit array whose pointer the object keeps first.

struct sub_000000014067A3F0_Object
{
    int* pData;                     // +0x00
};

// 0x000000014067A3F0
int* sub_000000014067A3F0(sub_000000014067A3F0_Object* pObject, unsigned long long nIndex)
{
    return pObject->pData + nIndex;
}
