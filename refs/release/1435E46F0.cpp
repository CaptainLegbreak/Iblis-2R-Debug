// Starting point from Iblis-2R, Release 0x140AD5480 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
bool sub_0000000140AD6920(const char** ppCursor, const char* pEnd, unsigned char* pOut);
void sub_0000000140B57020(char const *, int, char const *, int, char const *, ...);

// Lifted from the image's own code with Ghidra's decompiler, its shape then found by search: names and types are inferred.
// 0x00000001435E46F0
bool sub_00000001435E46F0(long long nArg1, long long nArg2, long long nArg3, long long nArg4)
{
    char cValue1;
    long long nValue1;

    cValue1 = sub_0000000140AD6920((const char**)nArg2, (const char*)nArg3, (unsigned char*)nArg4);
    if (cValue1 == 0)
    {
        sub_0000000140B57020("tact", 4, "<>", 0, "Invalid build config. Missing or invalid C-Key value for manfiest key '%s'.", nArg1);
        nValue1 = 0;
    }
    else
    {
        cValue1 = sub_0000000140AD6920((const char**)nArg2, (const char*)nArg3, (unsigned char*)(nArg4 + 0x14));
        if (cValue1 == 0)
        {
            sub_0000000140B57020("tact", 4, "<>", 0, "Invalid build config. Missing or invalid E-Key value for manfiest key '%s'.", nArg1);
            nValue1 = 0;
        }
        else
        {
            nValue1 = 1;
        }
    }
    return nValue1 != 0;
}
