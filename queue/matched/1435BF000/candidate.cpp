// The code of 0x000000014352F360 with other addresses and constants; the names are placeholders.
void sub_00000001435C0ED0(void*);   // 0x00000001435C0ED0
void* sub_00000001435C74E0(void*, unsigned int);   // 0x00000001435C74E0

struct Element_1435BF000
{
    char aData[0x28];
};

// 0x00000001435BF000
void sub_00000001435BF000(Element_1435BF000* pElements, unsigned int nCount)
{
    if (false)
        sub_00000001435C0ED0(&pElements);
    for (unsigned int i = 0; i < nCount; ++i)
        sub_00000001435C74E0(&pElements[i], 0);
}
