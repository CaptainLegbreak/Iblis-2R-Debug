// Starting point from Iblis-2R, Release 0x1401B5340 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <cstdint>

struct Record_1401B5340
{
    char pad000[0x1C4];         // 0x000
    int nValue;                 // 0x1C4
};

struct Object_1401B5340
{
    char pad000[0x1BD];         // 0x000
    unsigned char nType;        // 0x1BD
};

struct Record_1401B7560;
Record_1401B7560* sub_000000014038E5C0(uint8_t nVersion, int nId);   // 0x000000014038E5C0
void sub_00000001401857E0(Object_1401B5340* pObject, int nValue);

// Applies the record's value (or 0 when there is no record) to the object.
// 0x000000014089E100
int sub_000000014089E100(Object_1401B5340* pObject, int nId)
{
    const Record_1401B5340* pRecord = (const Record_1401B5340*)((void*)sub_000000014038E5C0(pObject ? pObject->nType : 0, nId));
    if (pRecord == nullptr)
        sub_00000001401857E0(pObject, 0);
    else
        sub_00000001401857E0(pObject, pRecord->nValue);
    return 1;
}
