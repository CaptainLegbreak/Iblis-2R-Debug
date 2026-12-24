void sub_00000001442BAFC0(void* pMember);   // 0x00000001442BAFC0
void sub_00000001442BA720(void* pObject);   // 0x00000001442BA720

// 0x00000001442AF9D0
int sub_00000001442AF9D0(char* pObject)
{
    sub_00000001442BAFC0(pObject + 0x1A8);
    sub_00000001442BA720(pObject);
    return 0;
}
