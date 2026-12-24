// Copies one record into another: the leading member, the plain fields and the three inner blocks.
struct SharedPtr_1400869B0;
struct String_14007A040;
SharedPtr_1400869B0* sub_0000000142B6E9B0(SharedPtr_1400869B0* pThis, SharedPtr_1400869B0* pOther);   // 0x0000000142B6E9B0
struct String_14007A040
{
    void MoveFrom(String_14007A040& tOther);   // 0x00000001403B6390
};

struct Head_1401729C0
{
    long long a[2];
    Head_1401729C0& operator=(Head_1401729C0& tRight);   // 0x0000000140339420
};

struct Inner_1401729C0
{
    long long a[9];
    Inner_1401729C0& operator=(Inner_1401729C0& tRight);   // 0x0000000140339420
};

struct Pair_1401729C0
{
    float fX;
    float fY;
};

struct Record_1401729C0
{
    Head_1401729C0 tHead;         // 0x00
    int n10;                      // 0x10
    long long n18;                // 0x18
    int n20;                      // 0x20
    Inner_1401729C0 tFirst;       // 0x28
    Inner_1401729C0 tSecond;      // 0x70
    Inner_1401729C0 tThird;       // 0xB8
    Pair_1401729C0 t100;          // 0x100
    char b108;                    // 0x108
};

// The record's compiler-generated copy assignment.
// 0x0000000140339310
Record_1401729C0* sub_0000000140339310(Record_1401729C0* pThis, Record_1401729C0* pRight)
{
    *pThis = *pRight;
    return pThis;
}
