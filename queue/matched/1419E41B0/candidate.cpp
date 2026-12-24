// Calls 0x140A184D0 with true as its second argument (tail call).

void sub_00000001419E5120(void* pObject, bool bFlag);   // 0x00000001419E5120

// 0x00000001419E41B0
void sub_00000001419E41B0(void* pObject)
{
    sub_00000001419E5120(pObject, true);
}
