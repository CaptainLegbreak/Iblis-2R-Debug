// Starting point from Iblis-2R, Release 0x1401B6420 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct D2UnitStrc
{
    int dwUnitType;                         // 0x00
    uint32_t dwClassId;                     // 0x04
    char _unk0x08[0x124];
    int dwOwnerGUID;                        // 0x12C
    char _unk0x130[0x8D];
    unsigned char tableIndex;               // 0x1BD
};

struct Record_1401B7560;
Record_1401B7560* sub_000000014038E5C0(uint8_t nVersion, int nId);   // 0x000000014038E5C0
int sub_000000014089F2E0(D2UnitStrc* pUnit, int nValue); // 0x000000014089F2E0
int sub_0000000140704960(D2UnitStrc* pUnit, int* pFirst, int* pSecond); // 0x0000000140704960
D2UnitStrc* sub_0000000140705260(D2UnitStrc* pUnit, int nResult, int nValue, int nParam, int nUnk);   // 0x0000000140705260

static inline int GetOwnerGUID(D2UnitStrc* pUnit)
{
    if (!pUnit)
        return -1;
    return pUnit->dwOwnerGUID;
}

// 0x000000014089F140
int sub_000000014089F140(D2UnitStrc* pUnit, int nValue, int nParam)
{
    if (!((void*)sub_000000014038E5C0(pUnit ? pUnit->tableIndex : 0, nValue)))
        return 0;
    int nResult = sub_000000014089F2E0(pUnit, nValue);
    if (nResult < 0)
        return 0;
    int nFirst, nSecond;
    if (!sub_0000000140704960(pUnit, &nFirst, &nSecond))
        return 0;
    sub_0000000140705260(pUnit, nResult, nValue, nParam, GetOwnerGUID(pUnit));
    return 1;
}
