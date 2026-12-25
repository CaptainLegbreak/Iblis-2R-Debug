// The code of 0x000000014352F360 with other addresses and constants; the names are placeholders.
void sub_000000014352F8C0(void*);   // 0x000000014352F8C0
void* sub_00000001435328B0(void*, int);   // 0x00000001435328B0

struct Element_14352F780
{
    char aData[0x20];
};

// 0x000000014352F780
void sub_000000014352F780(Element_14352F780* pElements, unsigned int nCount)
{
    if (false)
        sub_000000014352F8C0(&pElements);
    for (unsigned int i = 0; i < nCount; ++i)
        sub_00000001435328B0(&pElements[i], 0);
}
