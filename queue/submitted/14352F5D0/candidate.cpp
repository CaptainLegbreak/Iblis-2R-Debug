// The code of 0x000000014352F360 with other addresses and constants; the names are placeholders.
void sub_000000014352F880(void*);   // 0x000000014352F880
void* sub_00000001435326D0(void*, unsigned int);   // 0x00000001435326D0

struct Element_14352F5D0
{
    char aData[0x18];
};

// 0x000000014352F5D0
void sub_000000014352F5D0(Element_14352F5D0* pElements, unsigned int nCount)
{
    if (false)
        sub_000000014352F880(&pElements);
    for (unsigned int i = 0; i < nCount; ++i)
        sub_00000001435326D0(&pElements[i], 0);
}
