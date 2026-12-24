// Runs 0x1405B28E0, then resets the value at +0x80 of the record behind the third argument to -1.

struct sub_0000000140EDD650_Record
{
    char _unk0x00[0x80];
    int nValue;                                      // +0x80
};

void sub_0000000140EC4D90(void* pArg1, void* pArg2, sub_0000000140EDD650_Record** ppRecord);   // 0x0000000140EC4D90

// 0x0000000140EDD650
void sub_0000000140EDD650(void* pArg1, void* pArg2, sub_0000000140EDD650_Record** ppRecord)
{
    sub_0000000140EC4D90(pArg1, pArg2, ppRecord);
    (*ppRecord)->nValue = -1;
}
