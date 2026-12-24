// Starting point from Iblis-2R, Release 0x14066CDE0 (another build of the same source): right about what the function does, not about Debug's exact form.
unsigned int sub_0000000140279320(const char* szText, unsigned int nHash);

struct Hash_14066CDE0
{
    unsigned int nHash;

    Hash_14066CDE0(const char* szText);
};

// 0x000000014109B980
Hash_14066CDE0::Hash_14066CDE0(const char* szText)
{
    unsigned char c = (unsigned char)*szText;
    nHash = 0x811C9DC5;
    unsigned int nValue = 0x811C9DC5;
    if (c)
        nValue = sub_0000000140279320(szText + 1, (nValue ^ c) * 0x1000193);
    nHash = nValue;
}
