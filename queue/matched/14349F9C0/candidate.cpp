struct sub_000000014349F9C0_Object
{
    char _unk0x00[0x20];
    int nId;                                         // +0x20
};

void* sub_000000014349FFB0(sub_000000014349F9C0_Object* pObject, int nId, int* pResult, void** ppArg);   // 0x000000014349FFB0

// 0x000000014349F9C0
void* sub_000000014349F9C0(sub_000000014349F9C0_Object* pObject, void* pArg)
{
    int nResult;
    void* pArgCopy = pArg;
    return sub_000000014349FFB0(pObject, pObject->nId, &nResult, &pArgCopy);
}
