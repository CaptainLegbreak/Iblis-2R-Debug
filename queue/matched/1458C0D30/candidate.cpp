struct sub_00000001458C0D30_Result
{
    void* pValue;
};

void sub_00000001458C1A10(void* pSelf, sub_00000001458C0D30_Result* pResult, void* pFirst, void* pSecond, bool bFlag);   // 0x00000001458C1A10

// 0x00000001458C0D30
void* sub_00000001458C0D30(void* pSelf, void* pFirst, void* pSecond, bool bFlag)
{
    sub_00000001458C0D30_Result tResult;
    sub_00000001458C1A10(pSelf, &tResult, pFirst, pSecond, bFlag);
    return pSelf;
}
