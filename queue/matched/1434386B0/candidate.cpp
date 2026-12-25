#pragma warning(disable: 4716)
void* sub_00000001434014B0(void* pObject, unsigned int nFlags);   // 0x00000001434014B0

// 0x00000001434386B0
void* sub_00000001434386B0(void* pObject)
{
    void* pCopy = pObject;
    void* pResult;
    if (pCopy)
        pResult = sub_00000001434014B0(pCopy, 1);
    else
        pResult = nullptr;
}
