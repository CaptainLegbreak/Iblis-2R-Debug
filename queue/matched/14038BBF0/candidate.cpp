#pragma warning(disable: 4716)
void* sub_000000014038CD70(void* pObject, unsigned int nFlags);   // 0x000000014038CD70

// 0x000000014038BBF0
void* sub_000000014038BBF0(void* pThis, void* pObject)
{
    void* pCopy = pObject;
    void* pResult;
    if (pCopy)
        pResult = sub_000000014038CD70(pCopy, 1);
    else
        pResult = nullptr;
}
