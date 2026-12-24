// Growable arrays, most followed by their own inline storage.
struct Owner_1407D2DD0;
struct Array_1407D2DD0
{
    Owner_1407D2DD0* pData;                 // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    ~Array_1407D2DD0();                     // 0x0000000142B3E570
};
struct Owner_1407BC6B0;
struct Array_1407BC6B0
{
    Owner_1407BC6B0* pData;                 // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    ~Array_1407BC6B0();                     // 0x0000000142B3E4F0
};
struct Owner_1407D2D60;
struct Array_1407D2D60
{
    Owner_1407D2D60* pData;                 // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    ~Array_1407D2D60();                     // 0x0000000142B3E510
};
struct Owner_1407D2CF0;
struct Array_1407D2CF0
{
    Owner_1407D2CF0* pData;                 // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    ~Array_1407D2CF0();                     // 0x0000000142B3E4D0
};
struct Owner_1407D2E40;
struct Array_1407D2E40
{
    Owner_1407D2E40* pData;                 // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    ~Array_1407D2E40();                     // 0x0000000142B3E4B0
};
struct Owner_1407D2C80;
struct Array_1407D2C80
{
    Owner_1407D2C80* pData;                 // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    ~Array_1407D2C80();                     // 0x0000000142B3E490
};

struct Owner_1407CFF00;
struct Array_1407CFF00
{
    Owner_1407CFF00* pData;                 // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    ~Array_1407CFF00();   // 0x0000000142B3E530
};
struct ArrayA_1407CFF00
{
    void* aData[3];
    ~ArrayA_1407CFF00();   // 0x0000000142B3E590
};
struct ArrayB_1407CFF00
{
    void* aData[3];
    ~ArrayB_1407CFF00();   // 0x0000000142B3E550
};

struct Object_1407CFF00
{
    Array_1407CFF00 tArray0;                // 0x0
    char aStorage0[0x800];
    Array_1407D2DD0 tArray818;              // 0x818
    char aStorage1[0x8];
    Array_1407BC6B0 tArray838;              // 0x838
    char aStorage2[0x100];
    Array_1407D2D60 tArray950;              // 0x950
    char aStorage3[0x100];
    Array_1407D2CF0 tArrayA68;              // 0xA68
    char aStorage4[0x8];
    Array_1407D2E40 tArrayA88;              // 0xA88
    char aStorage5[0x100];
    Array_1407D2C80 tArrayBA0;              // 0xBA0
    char aStorage6[0x200];
    ArrayA_1407CFF00 tArrayDB8;             // 0xDB8
    char aStorage7[0x8];
    ArrayB_1407CFF00 tArrayDD8;             // 0xDD8

    ~Object_1407CFF00();
};

// Releases the arrays, last to first.
// 0x0000000142B3F0C0
Object_1407CFF00::~Object_1407CFF00()
{
}
