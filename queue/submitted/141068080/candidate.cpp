struct Registry_14066C7B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
Registry_14066C7B0* sub_000000014066C7B0();

struct Vector_140174E10
{
    char aData[0x18];
};
void sub_0000000141066930(Vector_140174E10* pVector);   // 0x0000000141066930

struct Vector_1401766B0
{
    void* pBegin;
    void* pEnd;
    void* pCapacity;
};
struct VectorSecond_1401766B0
{
    void* pBegin;
    void* pEnd;
    void* pCapacity;
};

struct Object_1401766B0
{
    void* pUnk00;                       // 0x00
    Vector_140174E10 tMember;           // 0x08
    Vector_1401766B0 tFirst;            // 0x20
    VectorSecond_1401766B0 tSecond;     // 0x38
};

void Release_1401766B0(Vector_1401766B0* pVector);   // 0x0000000141066C20
void ReleaseSecond_1401766B0(VectorSecond_1401766B0* pVector);   // 0x0000000141066830

// Frees both vectors' storage (the one at 0x38 first), then releases the member at 0x08.
// 0x0000000141068080
void sub_0000000141068080(Object_1401766B0* pObject)
{
    ReleaseSecond_1401766B0(&pObject->tSecond);
    Release_1401766B0(&pObject->tFirst);
    sub_0000000141066930(&pObject->tMember);
}
