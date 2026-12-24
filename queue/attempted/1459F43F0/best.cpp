void sub_0000000143AB1430(void* p); // 0x0000000143AB1430

struct IntArray_141441D30
{
    int nCount;                             // 0x00
    int nUnused04;                          // 0x04
    int nCapacity;                          // 0x08
    int* pData;                             // 0x10
};

// 0x00000001459F43F0
void sub_00000001459F43F0(IntArray_141441D30* pArray)
{
    if (pArray->pData)
    {
        for (int i = 0; i < pArray->nCount; ++i)
            pArray->pData[i] = 0;

        sub_0000000143AB1430(pArray->pData);
        pArray->pData = nullptr;
        pArray->nCount = 0;
        pArray->nUnused04 = 0;
        pArray->nCapacity = 0;
    }
}
