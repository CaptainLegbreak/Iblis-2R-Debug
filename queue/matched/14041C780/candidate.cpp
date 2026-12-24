// Compiler-made destructor of a record of three dynamic arrays, written as a plain function: the members go in reverse
// order. 0x14005CC40 frees an array of 0x28-byte elements, 0x1400A5850 one of 0x10-byte elements; a negative
// capacity means the storage is not owned.
struct DynArray
{
    void* pData;                            // 0x00
    __int64 nCount;                         // 0x08
    __int64 nCapacity;                      // 0x10
};

struct ArrayRecord
{
    DynArray tFirst;                        // 0x00
    DynArray tSecond;                       // 0x18
    DynArray tThird;                        // 0x30
};

void sub_0000000140335530(DynArray* pArray);   // 0x0000000140335530
void sub_000000014041C680(DynArray* pArray);   // 0x000000014041C680

// 0x000000014041C780
void sub_000000014041C780(ArrayRecord* pRecord)
{
    sub_000000014041C680(&pRecord->tThird);
    sub_0000000140335530(&pRecord->tSecond);
    sub_0000000140335530(&pRecord->tFirst);
}
