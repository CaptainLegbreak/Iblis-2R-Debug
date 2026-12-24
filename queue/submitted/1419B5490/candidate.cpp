struct Element_1404CE350;

// A negative capacity word marks storage the array does not own.
struct Array_00000001404CA9E0
{
    Element_1404CE350* pData;                   // 0x00
    unsigned long long nCount;                  // 0x08
    long long nCapacity;                        // 0x10

    Array_00000001404CA9E0& operator=(const Array_00000001404CA9E0& tOther);   // 0x00000001419B58D0
};

struct Entry_00000001404CA9E0
{
    void* pKey;                                 // 0x00
    Array_00000001404CA9E0 tValues;             // 0x08
};

// Copy assignment: copies the key, then replaces the value array with a copy of the source's.
// 0x00000001419B5490
Entry_00000001404CA9E0* sub_00000001419B5490(Entry_00000001404CA9E0* ptThis, const Entry_00000001404CA9E0* ptOther)
{
    ptThis->pKey = ptOther->pKey;
    ptThis->tValues = ptOther->tValues;
    return ptThis;
}
