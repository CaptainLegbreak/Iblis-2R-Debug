// The code of 0x000000014352F360 with other addresses and constants; the names are placeholders.
void sub_000000014352F840(void*);   // 0x000000014352F840
void* sub_0000000143532860(void*, unsigned int);   // 0x0000000143532860

struct Element_14352F4C0
{
    char aData[0x80];
};

// 0x000000014352F4C0
void sub_000000014352F4C0(Element_14352F4C0* pElements, unsigned int nCount)
{
    if (false)
        sub_000000014352F840(&pElements);
    for (unsigned int i = 0; i < nCount; ++i)
        sub_0000000143532860(&pElements[i], 0);
}
