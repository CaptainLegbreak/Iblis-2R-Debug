// Starting point from Iblis-2R, Release 0x140362AE0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Type_140362AE0
{
    short nType;                    // 0x00
};

struct Inner_140362AE0
{
    Type_140362AE0* pType;          // 0x00
    char aPad08[0x44];
    int nId;                        // 0x44
};

struct Holder_140362AE0
{
    char aPad00[0x18];
    Inner_140362AE0* pInner;        // 0x18
};

struct Arg2_140362AE0
{
    int nFlag;                      // 0x00
    char aPad04[0xFC];
    Holder_140362AE0* pHolder;      // 0x100
};

int sub_00000001403626B0(void* pArg1, Arg2_140362AE0* pArg2, Inner_140362AE0* pInner, int nId);
int sub_0000000140362B90(Arg2_140362AE0* pArg2, int nValue);
int sub_00000001409DC8E0(unsigned char nByte, int nArg3, int nArg4);   // 0x00000001409DC8E0

// 0x0000000140BF63B0
int sub_0000000140BF63B0(void* pArg1, Arg2_140362AE0* pArg2, int nArg3, int nArg4)
{
    if (pArg2 == nullptr || pArg2->nFlag != 0)
        return 1;
    if (pArg2->pHolder != nullptr)
    {
        Inner_140362AE0* pInner = pArg2->pHolder->pInner;
        if (pInner != nullptr)
        {
            if (pInner->pType->nType == nArg3)
            {
                int nId = pInner->nId;
                if (nId != -1)
                    return sub_00000001403626B0(pArg1, pArg2, pInner, nId);
            }
        }
    }
    int nResult = sub_00000001409DC8E0(((unsigned char*)pArg1)[0x106], nArg3, nArg4);
    if (nResult <= 0)
        return 0;
    return sub_0000000140362B90(pArg2, nResult);
}
