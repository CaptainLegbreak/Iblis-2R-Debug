// The code of 0x000000014352F360 with other addresses and constants; the names are placeholders.
void sub_000000014359FF50(void*);   // 0x000000014359FF50
void* sub_0000000143594560(void*, unsigned int);   // 0x0000000143594560

struct Element_1435BF220
{
    char aData[0x58];
};

// 0x00000001435BF220
void sub_00000001435BF220(Element_1435BF220* pElements, unsigned int nCount)
{
    if (false)
        sub_000000014359FF50(&pElements);
    for (unsigned int i = 0; i < nCount; ++i)
        sub_0000000143594560(&pElements[i], 0);
}
