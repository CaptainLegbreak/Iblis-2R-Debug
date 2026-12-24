struct sub_0000000143319A50_Element
{
    float aValues[12];
};

struct Arena_1409C7D30
{
    void* Allocate(unsigned int nSize, unsigned int nAlign);   // 0x0000000143341710
};

// 0x0000000143319A50
void* sub_0000000143319A50(void* pBuffer, const sub_0000000143319A50_Element* pElements, unsigned int nCount)
{
    sub_0000000143319A50_Element* pCopy = static_cast<sub_0000000143319A50_Element*>(((Arena_1409C7D30*)pBuffer)->Allocate(nCount * sizeof(sub_0000000143319A50_Element), 8));
    for (unsigned int i = 0; i < nCount; ++i)
    {
        pCopy[i] = pElements[i];
    }
    return pCopy;
}
