// The code of 0x000000014352F360 with other addresses and constants; the names are placeholders.
void sub_000000014352F8A0(void*);   // 0x000000014352F8A0
void* sub_0000000143532770(void*, unsigned int);   // 0x0000000143532770

struct Element_14352F6D0
{
    char aData[0x30];
};

// 0x000000014352F6D0
void sub_000000014352F6D0(Element_14352F6D0* pElements, unsigned int nCount)
{
    if (false)
        sub_000000014352F8A0(&pElements);
    for (unsigned int i = 0; i < nCount; ++i)
        sub_0000000143532770(&pElements[i], 0);
}
