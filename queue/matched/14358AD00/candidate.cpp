// The code of 0x000000014352F360 with other addresses and constants; the names are placeholders.
void sub_000000014358B330(void*);   // 0x000000014358B330
void* sub_000000014358D380(void*, unsigned int);   // 0x000000014358D380

struct Element_14358AD00
{
    char aData[0xA8];
};

// 0x000000014358AD00
void sub_000000014358AD00(Element_14358AD00* pElements, unsigned int nCount)
{
    if (false)
        sub_000000014358B330(&pElements);
    for (unsigned int i = 0; i < nCount; ++i)
        sub_000000014358D380(&pElements[i], 0);
}
