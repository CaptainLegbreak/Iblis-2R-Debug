struct sub_00000001459F4D90_Value
{
    char _unk0x00[0x8];
    int nCount;                                      // +0x08
};

int sub_00000001459F4910(sub_00000001459F4D90_Value* pSource, sub_00000001459F4D90_Value* pTarget);   // 0x00000001459F4910

// 0x00000001459F4D90
int sub_00000001459F4D90(sub_00000001459F4D90_Value* pSource, sub_00000001459F4D90_Value* pTarget)
{
    if (pSource != pTarget)
    {
        int nResult = sub_00000001459F4910(pSource, pTarget);
        if (nResult)
        {
            return nResult;
        }
    }

    pTarget->nCount = 0;
    return 0;
}
