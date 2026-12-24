void sub_0000000144D76C00(unsigned int nChannel);   // 0x0000000144D76C00
void sub_0000000144D93C10(unsigned int nChannel);   // 0x0000000144D93C10
void sub_0000000144D80930(int nId);   // 0x0000000144D80930
void sub_0000000144D96170(unsigned int nChannel);   // 0x0000000144D96170

// 0x00000001448C19F0
void sub_00000001448C19F0(void* pThis, int nId)
{
    sub_0000000144D76C00(nId);
    sub_0000000144D93C10(nId);
    sub_0000000144D80930(nId);
    sub_0000000144D96170(nId);
}
