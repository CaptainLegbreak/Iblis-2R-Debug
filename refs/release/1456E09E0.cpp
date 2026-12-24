// Starting point from Iblis-2R, Release 0x140A02670 (another build of the same source): right about what the function does, not about Debug's exact form.
// Skips the fields of a message with no known ones: every tag up to the end or an end-group tag is skipped.
struct CodedInput_1411A7D50
{
    void* pUnk00;                       // 0x00
    unsigned char* pCur;                // 0x08
    unsigned char* pEnd;                // 0x10
    char unk0x18[0x8];
    unsigned int nLastTag;              // 0x20

    unsigned int ReadTag();
};

unsigned int sub_00000001409F1370(CodedInput_1411A7D50* pInput);
bool sub_0000000140A02200(void* pInput, unsigned int nTag);

inline unsigned int CodedInput_1411A7D50::ReadTag()
{
    if (pCur < pEnd && *pCur < 0x80)
        nLastTag = *pCur++;
    else
        nLastTag = sub_00000001409F1370(this);
    return nLastTag;
}

// 0x00000001456E09E0
bool sub_00000001456E09E0(CodedInput_1411A7D50* pInput)
{
    for (;;)
    {
        unsigned int nTag = pInput->ReadTag();
        if (nTag == 0 || (nTag & 7) == 4)
            return true;
        if (!sub_0000000140A02200(pInput, nTag))
            return false;
    }
}
