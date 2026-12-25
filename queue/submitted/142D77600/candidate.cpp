struct sub_0000000142D77600_Result;

void PopulateTextureHandleTextureAndView();   // 0x0000000142D7A370
void sub_0000000142D7E5C0(sub_0000000142D77600_Result* pResult, void* pArg, void (*pfCallback)());   // 0x0000000142D7E5C0

// 0x0000000142D77600
sub_0000000142D77600_Result* sub_0000000142D77600(void* pUnused, sub_0000000142D77600_Result* pResult, void* pArg)
{
    sub_0000000142D7E5C0(pResult, pArg, PopulateTextureHandleTextureAndView);
    return pResult;
}
