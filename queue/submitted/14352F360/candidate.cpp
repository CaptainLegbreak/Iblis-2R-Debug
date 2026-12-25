// bc::vector's helper that destroys a number of elements; the names are placeholders.
void sub_000000014352F800(void*);   // 0x000000014352F800
void* sub_00000001435327C0(void*, unsigned int);   // 0x00000001435327C0

struct Element_14352F360
{
    char aData[0x38];
};

// 0x000000014352F360
void sub_000000014352F360(Element_14352F360* pElements, unsigned int nCount)
{
    if (false)
        sub_000000014352F800(&pElements);
    for (unsigned int i = 0; i < nCount; ++i)
        sub_00000001435327C0(&pElements[i], 0);
}
