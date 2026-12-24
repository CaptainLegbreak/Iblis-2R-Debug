struct sub_0000000142E76CC0_Args
{
    void* pData;                                     // +0x00
    char _unk0x08[0x8];
    int nSize;                                       // +0x10
};

void* sub_0000000143149300(void* pObject, int nArg2, void* pData, int nSize, int nArg5);   // 0x0000000143149300

// 0x0000000142E76CC0
void* sub_0000000142E76CC0(void* pObject, const sub_0000000142E76CC0_Args* pArgs)
{
    return sub_0000000143149300(pObject, 0x10, pArgs->pData, pArgs->nSize, 0x260);
}
