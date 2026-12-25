// The code of 0x000000014352F360 with other addresses and constants; the names are placeholders.
void sub_000000014352F830(void*);   // 0x000000014352F830
void* sub_0000000143532810(void*, unsigned int);   // 0x0000000143532810

struct Element_14352F440
{
    char aData[0x48];
};

// 0x000000014352F440
void sub_000000014352F440(Element_14352F440* pElements, unsigned int nCount)
{
    if (false)
        sub_000000014352F830(&pElements);
    for (unsigned int i = 0; i < nCount; ++i)
        sub_0000000143532810(&pElements[i], 0);
}
