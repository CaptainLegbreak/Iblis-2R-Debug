struct sub_0000000140D8FA80_Record
{
    void* pUnknown;                                  // +0x00
    int nValue;                                      // +0x08
};

sub_0000000140D8FA80_Record* sub_00000001409FF2C0(void* pUnit);   // 0x00000001409FF2C0

// 0x0000000140D8FA80
int sub_0000000140D8FA80(void* pUnit)
{
    sub_0000000140D8FA80_Record* pRecord = sub_00000001409FF2C0(pUnit);
    if (pRecord)
    {
        return pRecord->nValue;
    }

    return -1;
}
