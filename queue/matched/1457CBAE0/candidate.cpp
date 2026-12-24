// Forwards to sub_00000001457CC080 with true as the second argument.
void sub_00000001457CC080(void* pObject, bool bFlag, int nValue);   // 0x00000001457CC080

// 0x00000001457CBAE0
void sub_00000001457CBAE0(void* pObject, int nValue)
{
    return sub_00000001457CC080(pObject, true, nValue);
}
