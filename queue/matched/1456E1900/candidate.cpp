struct D2Object1409F2B20Strc
{
    void* p0;                           // 0x00
    void* p8;                           // 0x08
};

void sub_00000001456E0720(void* p1, unsigned int n2, void* p3);   // 0x00000001456E0720

// 0x00000001456E1900
void sub_00000001456E1900(D2Object1409F2B20Strc* pObject, void* p1, unsigned int n2)
{
    sub_00000001456E0720(p1, n2, pObject->p8);
}
