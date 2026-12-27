// Passes what 0x141A66D70 returns for the object and the int argument to 0x141A66D80 (tail call).

void* sub_00000001435277E0(void* pObject);   // 0x00000001435277E0
int sub_00000001435226A0(void* pValue, int nValue);   // 0x00000001435226A0

// 0x00000001435214F0
int sub_00000001435214F0(void* pObject, int nValue)
{
    return sub_00000001435226A0(sub_00000001435277E0(pObject), nValue);
}
