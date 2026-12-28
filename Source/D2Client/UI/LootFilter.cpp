// Source/D2Client/UI/LootFilter.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 70 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include "bc/assert.h"
#include "D2Client/UIPrivate.h"


struct Buffer;
struct Class_140645A30;
struct D2Record1403C3FE0Strc;
struct Element_140473FA0;
struct Held_140335510;
struct IAllocator_415AEB00;
struct LootFilterCodeSet;
struct LootFilterInsertResult;
struct LootFilterRule;
struct Object_140384120_1;
struct Object_140384160_in41A30;
struct Object_1403A72B0;
struct Object_140476050;
struct Object_140476B40;
struct Object_140476C60;
struct Object_140476C60_1;
struct Object_1406011F0;
struct Object_1406011F0_1;
struct Object_140640800;
struct Object_140640800_1;
struct Object_140640800_2;
struct Object_1406408C0;
struct Object_1406408C0_1;
struct Object_1406408C0_2;
struct Object_1406408C0_3;
struct Object_140640DC0;
struct Object_140640E20;
struct Object_140640E20_1;
struct Object_140640F60;
struct Object_140640F60_1;
struct Object_140640FB0;
struct Object_140640FF0;
struct Object_140640FF0_1;
struct Object_140641070;
struct Object_140641070_1;
struct Object_1406410F0;
struct Object_1406410F0_1;
struct Object_140641140;
struct Object_140641180;
struct Object_140641180_1;
struct Object_140641200;
struct Object_140641200_1;
struct Object_140641280;
struct Object_140641280_1;
struct Object_1406412E0;
struct Object_1406412E0_1;
struct Object_1406412E0_2;
struct Object_1406413C0;
struct Object_140641400;
struct Object_140641400_1;
struct Object_140641400_2;
struct Object_140641480;
struct Object_140641550;
struct Object_140641550_1;
struct Object_140641550_2;
struct Object_1406415D0;
struct Object_1406415D0_1;
struct Object_1406415D0_2;
struct Object_140641690;
struct Object_140641690_1;
struct Object_140641690_2;
struct Object_140641710;
struct Object_140641710_1;
struct Object_140641710_2;
struct Object_140641790;
struct Object_140641860;
struct Object_140641860_1;
struct Object_1406418F0;
struct Object_140641980;
struct Object_140641980_1;
struct Object_140641A30;
struct Object_140641A30_1;
struct Object_140641A30_2;
struct Object_140641C90;
struct Object_140641C90_1;
struct Object_140641C90_2;
struct Object_140641C90_3;
struct Object_140641D70;
struct Object_140641D70_1;
struct Object_140641D70_2;
struct Object_140641D70_3;
struct Object_140641D70_4;
struct Object_140641E80;
struct Object_140641F10;
struct Object_140641FB0;
struct Object_140641FB0_1;
struct Object_140641FB0_2;
struct Object_140641FB0_3;
struct Object_140641FB0_4;
struct Object_140641FB0_5;
struct Object_140641FB0_7;
struct Object_140641FB0_8;
struct Object_140641FB0_9;
struct Object_140642270;
struct Object_140642270_1;
struct Object_140642270_2;
struct Object_140642270_3;
struct Object_140642270_6;
struct Object_140642270_7;
struct Object_140642410;
struct Object_140642410_10;
struct Object_140642410_11;
struct Object_140642410_1;
struct Object_140642410_2;
struct Object_140642410_3;
struct Object_140642410_4;
struct Object_140642410_5;
struct Object_140642410_6;
struct Object_140642410_7;
struct Object_140642410_8;
struct Object_1406426B0;
struct Object_140642730;
struct Object_1406427E0;
struct Object_1406427E0_1;
struct Object_1406427E0_2;
struct Object_140643420;
struct Object_1406436F0;
struct Object_140643940;
struct Object_1406439A0;
struct Object_1406439A0_1;
struct Object_140643C20;
struct Object_140643C20_1;
struct Object_140643C20_2;
struct Object_140643C20_3;
struct Object_140643C20_4;
struct Object_140645240;
struct Object_140645240_1;
struct Object_140645360;
struct Object_1406453B0;
struct Object_140645A30;
struct Object_140645A30_1;
struct Object_140646020;
struct Object_140646130;
struct Object_140646180;
struct Object_1406461D0;
struct Object_140646220;
struct Object_140646270;
struct Object_1406462C0;
struct Object_140646310;
struct Object_140646360;
struct Object_1406463D0;
struct Object_140646410;
struct Object_140646410_in427E0;
struct Object_140646910;
struct Object_140646910_1;
struct Object_140646EC0;
struct Object_140646EC0_1;
struct Object_140648AC0;
struct Object_140648AC0_1;
struct Object_140648AC0_2;
struct Object_140649A00;
struct Part_140335510;
struct Record_14011B700;
struct SetA_14011B700;
struct SetB_14011B700;
struct SetC_14011B700;
struct SetD_14011B700;
struct String_14007A040;
struct Temp_1406455D0;
struct Value_140641A30;
struct sub_00000001403C03E0_Pair;
struct sub_00000001406463F0_Object;
struct sub_0000000149E89E30_Static;

enum class Byte : unsigned char {};

typedef bool (*Fn_140644EE0)(int);
struct Class_140645A30
{
    bool sub_0000000140645A30(const Temp_1406455D0&);   // 0x0000000140645A30
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
struct Element_140473FA0
{
    ~Element_140473FA0();   // 0x0000000140477470
    Element_140473FA0(Object_140476B40*);   // 0x0000000140476B40
    // iblis: differs a constructor
    void* _unk0x00[1];
};
struct Part_140335510
{
    Part_140335510(void*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    alignas(8) char aData[40];
};
struct Held_140335510
{
    ~Held_140335510();   // 0x0000000140335510
    Part_140335510 tPart;
};
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct LootFilterCodeSet
{
    unsigned long long nBucketCount;        // 0x00
    void** ppBuckets;                       // 0x08
    unsigned long long nSize;               // 0x10

    LootFilterInsertResult Insert(const int& nCode);   // 0x0000000140644300
    void Erase(const unsigned int& nCode);  // 0x0000000140647810
};
struct LootFilterInsertResult
{
    void* p0;
    void* p1;
    void* p2;
    void* p3;
};
struct LootFilterRule
{
    char _unk0x00[0x78];
    LootFilterCodeSet tEquipmentCodes;      // 0x78
    char _unk0x90[0x50];
    LootFilterCodeSet tMiscItemCodes;       // 0xE0
};
struct Object_140384160_in41A30
{
    Object_140384160_in41A30(void*);   // 0x0000000140384160
    Object_140384160_in41A30(const Object_140384160_in41A30&);
    char _unk0x00[9];
};
struct Object_140640800
{
    void* _unk0x00[2];
};
struct Object_140640800_1
{
    long long _unk0x00[6];
};
struct Object_140640800_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1406408C0
{
    void* p00;                          // 0x00
    Object_1406408C0_1* p08;            // 0x08
    void* p10;                          // 0x10
    Object_1406408C0_3* p18;            // 0x18
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
};
struct Object_1406408C0_1
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0xAA];
    short n12E;                         // 0x12E
};
struct Object_1406408C0_2
{
    char _unk0x00[0x104];
    int n104;                           // 0x104
};
struct Object_1406408C0_3
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
};
struct Object_140640DC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140640E20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140640E20_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x67];
    unsigned char nC0;                      // 0xC0
};
struct Object_140640F60
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_140640F60_1
{
    void* _unk0x00[5];
};
struct Object_140640FB0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_140640FF0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_140640FF0_1
{
    void* _unk0x00[5];
};
struct Object_140641070
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_140641070_1
{
    void* _unk0x00[5];
};
struct Object_1406410F0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_1406410F0_1
{
    void* _unk0x00[5];
};
struct Object_140641140
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_140641180
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_140641180_1
{
    void* _unk0x00[5];
};
struct Object_140641200
{
    char _unk0x00[0xE0];
    unsigned char nE0;                  // 0xE0
};
struct Object_140641200_1
{
    void* _unk0x00[5];
};
struct Object_140641280
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x3];
    int n104;                           // 0x104
};
struct Object_140641280_1
{
    int n00;                            // 0x00
};
struct Object_1406412E0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_1406412E0_1
{
    void* _unk0x00[3];
};
struct Object_1406412E0_2
{
    void* _unk0x00[3];
};
struct Object_1406413C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140641400
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_140641400_1
{
    void* _unk0x00[3];
};
struct Object_140641400_2
{
    void* _unk0x00[3];
};
struct Object_140641480
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x18];
    int n20;                                // 0x20
};
struct Object_140641550
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_140641550_1
{
    void* _unk0x00[3];
};
struct Object_140641550_2
{
    void* _unk0x00[3];
};
struct Object_1406415D0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_1406415D0_1
{
    void* _unk0x00[3];
};
struct Object_1406415D0_2
{
    void* _unk0x00[3];
};
struct Object_140641690
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_140641690_1
{
    void* _unk0x00[3];
};
struct Object_140641690_2
{
    void* _unk0x00[3];
};
struct Object_140641710
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};
struct Object_140641710_1
{
    void* _unk0x00[3];
};
struct Object_140641710_2
{
    void* _unk0x00[3];
};
struct Object_140641790
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_140641860
{
    unsigned char n00;                  // 0x00
};
struct Object_140641860_1
{
    long long _unk0x00[33];
};
struct Object_1406418F0
{
    unsigned char n00;                  // 0x00
};
struct Object_140641980
{
    char _unk0x00[0x30];
};
struct Object_140641980_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140641A30
{
    void* _unk0x00[2];
};
struct Object_140641A30_1
{
    void* _unk0x00[6];
};
struct Object_140641A30_2
{
    void* _unk0x00[5];
};
struct Object_140641C90
{
    char _unk0x00[0x28];
};
struct Object_140641C90_1
{
    void* _unk0x00[3];
};
struct Object_140641C90_2
{
    void* _unk0x00[3];
};
struct Object_140641C90_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140641D70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};
struct Object_140641D70_1
{
    long long _unk0x00[5];
};
struct Object_140641D70_2
{
    void* _unk0x00[3];
};
struct Object_140641D70_3
{
    void* _unk0x00[3];
};
struct Object_140641D70_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140641E80
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140641F10
{
    void* _unk0x00[4];
};
struct Object_140641FB0
{
    long long _unk0x00[5];
};
struct Object_140641FB0_1
{
    void* _unk0x00[3];
};
struct Object_140641FB0_2
{
    void* _unk0x00[3];
};
struct Object_140641FB0_3
{
    long long _unk0x00[8];
};
struct Object_140641FB0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140641FB0_5
{
    void* _unk0x00[3];
};
struct Object_140641FB0_7
{
    void* _unk0x00[3];
};
struct Object_140641FB0_8
{
    void* _unk0x00[4];
};
struct Object_140641FB0_9
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140642270
{
    long long _unk0x00[5];
};
struct Object_140642270_1
{
    void* _unk0x00[3];
};
struct Object_140642270_2
{
    void* _unk0x00[3];
};
struct Object_140642270_3
{
    void* _unk0x00[3];
};
struct Object_140642270_6
{
    void* _unk0x00[3];
};
struct Object_140642270_7
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140642410
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140642410_1
{
    long long _unk0x00[5];
};
struct Object_140642410_10
{
    void* _unk0x00[3];
};
struct Object_140642410_11
{
    void* _unk0x00[4];
};
struct Object_140642410_2
{
    void* _unk0x00[3];
};
struct Object_140642410_3
{
    void* _unk0x00[4];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[2];
};
struct Object_140642410_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140642410_5
{
    long long _unk0x00[5];
};
struct Object_140642410_6
{
    void* _unk0x00[3];
};
struct Object_140642410_7
{
    void* _unk0x00[3];
};
struct Object_140642410_8
{
    void* _unk0x00[3];
};
struct Object_1406426B0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140642730
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1406427E0
{
    unsigned char n00;                      // 0x00
};
struct Object_1406427E0_1
{
    void* _unk0x00[1];
    Object_1406427E0_2* p08;                // 0x08
    void* _unk0x10[3];
};
struct Object_1406427E0_2
{
    char _unk0x00[0x13A];
    unsigned char n13A;                     // 0x13A
};
struct Object_140643420
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1406436F0
{
    long long _unk0x00[6];
};
struct Object_140643940
{
    char _unk0x00[0x108];
};
struct Object_1406439A0
{
    char _unk0x00[0x108];
};
struct Object_1406439A0_1
{
    char _unk0x00[0x108];
};
struct Object_140643C20
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_140643C20_1
{
    Object_140643C20_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140643C20_2
{
    Object_140643C20_1* p00;                // 0x00
};
struct Object_140643C20_3
{
    void* _unk0x00[3];
};
struct Object_140643C20_4
{
    void* _unk0x00[3];
};
struct Object_140645240
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_140645240_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140645360
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
};
struct Object_1406453B0
{
    unsigned char n00;                  // 0x00
};
struct Object_140645A30
{
    unsigned char n00;                      // 0x00
};
struct Object_140645A30_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140646020
{
    unsigned char n00;                  // 0x00
};
struct Object_140646130
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_140646180
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_1406461D0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140646220
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_140646270
{
    unsigned char n00;                      // 0x00
};
struct Object_1406462C0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_140646310
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};
struct Object_140646360
{
    unsigned char n00;                      // 0x00
};
struct Object_1406463D0
{
    char _unk0x00[0xB8];
    bool bB8;                               // 0xB8
};
struct Object_140646410
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_140646410_in427E0
{
    char _unk0x00[0x108];
};
struct Object_140646910
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140646910_1
{
    void* _unk0x00[33];
};
struct Object_140646EC0
{
    char _unk0x00[0x108];
};
struct Object_140646EC0_1
{
    Object_140646EC0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140648AC0
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};
struct Object_140648AC0_1
{
    char _unk0x00[0x108];
};
struct Object_140648AC0_2
{
    Object_140648AC0_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_140649A00
{
    Object_140643940* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct String_14007A040
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bLocal : 1;
    char aBuffer[16];                       // 0x18

    String_14007A040& operator=(String_14007A040&& tOther);   // 0x00000001403B6390
    // iblis: differs verified name; this source names the helper after its class
};
struct SetA_14011B700
{
    unsigned long long nBucketCount;
    void** pBuckets;
    unsigned long long nCount;
    unsigned int nMaxLoad;
    SetA_14011B700& operator=(SetA_14011B700&& tOther);   // 0x0000000140645780
    // iblis: differs this file has another name for it
};
struct SetB_14011B700
{
    unsigned long long nBucketCount;
    void** pBuckets;
    unsigned long long nCount;
    unsigned int nMaxLoad;
    SetB_14011B700& operator=(SetB_14011B700&& tOther);   // 0x0000000140645800
    // iblis: differs this file has another name for it
};
struct SetC_14011B700
{
    unsigned long long nBucketCount;
    void** pBuckets;
    unsigned long long nCount;
    unsigned int nMaxLoad;
    SetC_14011B700& operator=(SetC_14011B700&& tOther);   // 0x0000000140645740
    // iblis: differs this file has another name for it
};
struct SetD_14011B700
{
    unsigned long long nBucketCount;
    void** pBuckets;
    unsigned long long nCount;
    unsigned int nMaxLoad;
    SetD_14011B700& operator=(SetD_14011B700&& tOther);   // 0x00000001406457C0
    // iblis: differs this file has another name for it
};
struct Record_14011B700
{
    unsigned char b00;                      // 0x00
    String_14007A040 tName;                 // 0x08
    unsigned int n30;                       // 0x30
    SetA_14011B700 tSet38;                  // 0x38
    SetB_14011B700 tSet58;                  // 0x58
    SetC_14011B700 tSet78;                  // 0x78
    SetD_14011B700 tSet98;                  // 0x98
    unsigned char bB8;                      // 0xB8
    SetB_14011B700 tSetC0;                  // 0xC0
    SetC_14011B700 tSetE0;                  // 0xE0
    unsigned char b100;                     // 0x100
    unsigned int n104;                      // 0x104
};
struct Temp_1406455D0
{
    Temp_1406455D0(void*);   // 0x0000000140645430
    // iblis: differs a constructor
    ~Temp_1406455D0();   // 0x00000001406455D0
    alignas(8) char aData[40];
};
struct Value_140641A30
{
    Value_140641A30(void*);   // 0x0000000140641A30
    // iblis: differs a constructor
    ~Value_140641A30();   // 0x00000001403A6F00
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[40];
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_00000001406463F0_Object
{
    char unk0x00[0x100];
    bool field;    // +0x100
};
struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};

extern char g_0000000145C5A84C[];   // 0x0000000145C5A84C
extern char g_0000000145C5A850[];   // 0x0000000145C5A850
extern char g_0000000149E88860[];   // 0x0000000149E88860
extern char g_0000000145C5A2BF[];   // 0x0000000145C5A2BF
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C

namespace By_41A30
{
Temp_1406455D0 sub_00000001406453B0(void*);   // 0x00000001406453B0
// iblis: differs it returns the record by value
}

void* sub_0000000140644EE0(char* pArg1, char* pArg2, bool* pArg3, Fn_140644EE0 pArg4);   // 0x0000000140644EE0
// iblis: differs the caller's types



// 0x0000000140640800
bool sub_0000000140640800(Object_140640800_2* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_140640800 tLocal2;
    ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal2);
    Object_140640800_1 tLocal4;
    bool nLocal3 = !sub_00000001403A72B0((Object_1403A72B0*)sub_0000000140C55310(&tLocal4, (Object_140384120_1*)(&tLocal2)));
    ((sub_0000000149E89E30_Static*)(&tLocal4))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    if (nLocal3)
    {
        Erase(&pArg1->n08, pArg2);
        nLocal1 = 1;
    }
    return *(bool*)&nLocal1;
}

// 0x00000001406408C0
bool sub_00000001406408C0(Object_1406408C0_2* pArg1, Object_1406408C0* pArg2)
{
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"
    BC_ASSERT_TEXT(pArg2->p00 && pArg2->p08, "lfItemData.hItem && lfItemData.itemStats");
    unsigned char nLocal1 = !sub_0000000140646220((Object_140646220*)pArg1) && !sub_00000001406463D0((Object_1406463D0*)pArg1) ? false : true;
    unsigned char nLocal2 = (unsigned char)sub_0000000140646130((Object_140646130*)pArg1);
    unsigned char nLocal3 = (unsigned char)sub_0000000140646180((Object_140646180*)pArg1);
    unsigned char nLocal4 = (unsigned char)sub_00000001406461D0((Object_1406461D0*)pArg1);
    unsigned char nLocal5 = (unsigned char)sub_00000001406462C0((Object_1406462C0*)pArg1);
    unsigned char nLocal6 = (unsigned char)sub_0000000140646310((Object_140646310*)pArg1);
    if (!nLocal1 && !nLocal2 && !nLocal3 && !nLocal4 && !nLocal5 && !nLocal6 && !sub_00000001406463F0((sub_00000001406463F0_Object*)pArg1))
    {
        return false;
    }
    bool nLocal7 = 0;
    E8 nLocal8 = (E8)(pArg2->p18 ? (unsigned char)sub_0000000140646110(pArg2->p18) : (unsigned char)0);
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"
    BC_ASSERT_TEXT((int)nLocal8 < DataTablesGetNumItemUICategories(UnitGetGameVersion((UNIT const*)pArg2->p00)), "static_cast<uint8>(uiCat) < DataTablesGetNumItemUICategories(UnitGetGameVersion(lfItemData.hItem))");
    if (nLocal8 == E8())
    {
        if (sub_00000001406463F0((sub_00000001406463F0_Object*)pArg1) && pArg2->p08->n12E == 4)
        {
            nLocal7 = sub_0000000140646410((Object_140646410*)pArg1) ? StatsGetCurrentStat((UNIT*)pArg2->p00, 14, 0) > pArg1->n104 : StatsGetCurrentStat((UNIT*)pArg2->p00, 14, 0) < pArg1->n104;
        }
        return (bool)nLocal7;
    }
    if (sub_00000001406413C0(pArg1, (Object_1406413C0*)pArg2->p18))
    {
        unsigned char nLocal9 = nLocal1 ? (unsigned char)sub_0000000140641480((Object_1406463D0*)pArg1, (Object_140641480*)pArg2->p10) : (unsigned char)1;
        if (nLocal9)
        {
            if (!pArg2->p18->n0A)
            {
                nLocal7 = (!nLocal2 && !nLocal3 && nLocal1) || (nLocal2 && (sub_0000000140641550((Object_140641550*)pArg1, &nLocal8) || sub_0000000140641550((Object_140641550*)pArg1, &pArg2->n24))) || (nLocal3 && sub_00000001406415D0((Object_1406415D0*)pArg1, pArg2->p08->n80));
            }
            else
            {
                unsigned char nLocal10 = nLocal4 ? (unsigned char)sub_00000001406412E0((Object_1406412E0*)pArg1, pArg2->n20) : (unsigned char)1;
                if (nLocal10)
                {
                    nLocal7 = (!nLocal2 && !nLocal3 && (nLocal1 || nLocal4)) || (nLocal2 && (sub_0000000140641550((Object_140641550*)pArg1, &nLocal8) || sub_0000000140641550((Object_140641550*)pArg1, &pArg2->n24))) || (nLocal3 && sub_00000001406415D0((Object_1406415D0*)pArg1, pArg2->p08->n80));
                }
            }
        }
    }
    else
    {
        nLocal7 = (nLocal5 && (((bool(*)(Object_140641690*, void*))sub_0000000140641690)((Object_140641690*)pArg1, &nLocal8) || ((bool(*)(Object_140641690*, void*))sub_0000000140641690)((Object_140641690*)pArg1, &pArg2->n24))) || (nLocal6 && sub_0000000140641710((Object_140641710*)pArg1, pArg2->p08->n80));
    }
    return (bool)nLocal7;
}

// 0x0000000140640DC0
void* sub_0000000140640DC0(void* pArg1, Object_140640DC0* pArg2)
{
    if (pArg2->n08)
    {
        return ((void*(*)(void*, unsigned char))sub_0000000140640FF0)(pArg1, (unsigned char)sub_0000000140646110(pArg2));
    }
    return ((void*(*)(void*, unsigned char))sub_0000000140641180)(pArg1, (unsigned char)sub_0000000140646110(pArg2));
}

// 0x0000000140640E20
void* sub_0000000140640E20(Object_140640E20_1* pArg1, Object_140640E20* pArg2)
{
    void* pLocal1 = pArg2->n08 ? &pArg1->n58 : &pArg1->nC0;
    void* pLocal2 = pLocal1;
    bool bLocal3 = sub_0000000140646110(pArg2);
    return sub_0000000140648860(pLocal2, &bLocal3);
}

// 0x0000000140640EA0
void sub_0000000140640EA0_AddCode(LootFilterRule* pRule, int nCode, bool bEquipment)
{
    if (bEquipment)
    {
        sub_0000000140641070_AddEquipmentCode((Object_140641070*)pRule, nCode);
    }
    else
    {
        sub_0000000140641200_AddMiscItemCode((Object_140641200*)pRule, nCode);
    }
}

struct DamageAllocator;
struct DamageAllocatorVTable
{
    void (*pReserved[4])();
    void (*pfFree)(DamageAllocator* pAllocator, void* pBlock);   // +0x20
};
struct DamageAllocator
{
    const DamageAllocatorVTable* pVTable;
};
__forceinline unsigned long long LootFilterHash(unsigned long long nHash)
{
    nHash ^= nHash >> 33;
    nHash *= 0xFF51AFD7ED558CCD;
    nHash ^= nHash >> 33;
    nHash *= 0xC4CEB9FE1A85EC53;
    return nHash;
}
struct LootFilterCodeNode
{
    LootFilterCodeNode* pNext;                         // +0x00
    unsigned int nCode;                                // +0x08
};

// 0x0000000140640EF0
void sub_0000000140640EF0_RemoveCode(LootFilterRule* pRule, unsigned int nCode, bool bEquipment)
{
    LootFilterCodeSet& tCodes = bEquipment ? pRule->tEquipmentCodes : pRule->tMiscItemCodes;
    tCodes.Erase(nCode);
}

// 0x0000000140640F60
void* sub_0000000140640F60(Object_140640F60* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        void* pLocal1 = &pArg1->n38;
        Object_140640F60_1 tLocal2;
        return sub_00000001406445D0(pLocal1, &tLocal2, &nArg2);
    }
}

// 0x0000000140640FB0
int sub_0000000140640FB0(Object_140640FB0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n38;
    return sub_0000000140647D80(pLocal1, &nArg2);
}

// 0x0000000140640FF0
void sub_0000000140640FF0(Object_140640FF0* pArg1, unsigned char nArg2)
{
    if (sub_0000000140641360(pArg1, nArg2))
    {
        void* pLocal1 = &pArg1->n58;
        Object_140640FF0_1 tLocal2;
        sub_0000000140644B70(pLocal1, &tLocal2, &nArg2);
        return;
    }
    LogWrite((void*)((char const*)"LootFilterRule"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"), 189, (void*)((char const*)"Attempted to add non-equipment type to equipment category filter"));
}

// 0x0000000140641070
void* sub_0000000140641070_AddEquipmentCode(Object_140641070* pArg1, int nArg2)
{
    if (DATATBLS_GetItemIdFromItemCode(3, nArg2) != -1)
    {
        void* pLocal1 = &pArg1->n78;
        Object_140641070_1 tLocal2;
        return Insert(pLocal1, &tLocal2, &nArg2);
    }
    return LogWrite("LootFilterRule", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 201, "Attempted to add an invalid item code to equipment code filter");
}

// 0x00000001406410F0
void sub_00000001406410F0(Object_1406410F0* pArg1, int nArg2)
{
    if (nArg2 != 3)
    {
        void* pLocal1 = &pArg1->n98;
        Object_1406410F0_1 tLocal2;
        sub_00000001406448A0(pLocal1, &tLocal2, &nArg2);
    }
}

// 0x0000000140641140
int sub_0000000140641140(Object_140641140* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n98;
    return sub_00000001406482F0(pLocal1, &nArg2);
}

// 0x0000000140641180
void sub_0000000140641180(Object_140641180* pArg1, unsigned char nArg2)
{
    if (!sub_0000000140641360(pArg1, nArg2))
    {
        void* pLocal1 = &pArg1->nC0;
        Object_140641180_1 tLocal2;
        sub_0000000140644B70(pLocal1, &tLocal2, &nArg2);
        return;
    }
    LogWrite((void*)((char const*)"LootFilterRule"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"), 226, (void*)((char const*)"Attempted to add invalid type to misc item category filter"));
}

// 0x0000000140641200
void* sub_0000000140641200_AddMiscItemCode(Object_140641200* pArg1, int nArg2)
{
    if (DATATBLS_GetItemIdFromItemCode(3, nArg2) != -1)
    {
        void* pLocal1 = &pArg1->nE0;
        Object_140641200_1 tLocal2;
        return Insert(pLocal1, &tLocal2, &nArg2);
    }
    return LogWrite("LootFilterRule", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 238, "Attempted to add an invalid item code to misc item code filter");
}

// 0x0000000140641280
void sub_0000000140641280(Object_140641280* pArg1, unsigned char nArg2, int nArg3)
{
    pArg1->n100 = nArg2;
    pArg1->n104 = ((Object_140641280_1*)sub_0000000140352A80(&nArg3, g_0000000145C5A850, g_0000000145C5A84C))->n00;
}

// 0x00000001406412E0
bool sub_00000001406412E0(Object_1406412E0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n98;
    Object_1406412E0_1 tLocal3;
    void* pLocal2 = sub_0000000140649520(pLocal1, &tLocal3, &nArg2);
    void* pLocal4 = &pArg1->n98;
    Object_1406412E0_2 tLocal6;
    void* pLocal5 = sub_0000000140646DE0(pLocal4, &tLocal6);
    return sub_0000000140477850(pLocal2, pLocal5);
}

// 0x0000000140641360
bool sub_0000000140641360(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_000000014095E590(3, nArg2);
    return pLocal1 ? sub_00000001406413C0(pArg1, (Object_1406413C0*)pLocal1) : false;
}

// 0x00000001406413C0
bool sub_00000001406413C0(void* pArg1, Object_1406413C0* pArg2)
{
    return Byte(pArg2->n08) != Byte(0) ? true : false;
}

// 0x0000000140641400
bool sub_0000000140641400(Object_140641400* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n38;
    Object_140641400_1 tLocal3;
    void* pLocal2 = sub_0000000140649260(pLocal1, &tLocal3, &nArg2);
    void* pLocal4 = &pArg1->n38;
    Object_140641400_2 tLocal6;
    void* pLocal5 = sub_0000000140646D70(pLocal4, &tLocal6);
    return sub_0000000140477800(pLocal2, pLocal5);
}

// 0x0000000140641480
bool sub_0000000140641480(Object_1406463D0* pArg1, Object_140641480* itemData)
{
#line 266 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"
    BC_ASSERT(itemData);
    int nLocal1 = itemData->n04;
    bool bLocal2 = false;
    if (sub_00000001406463D0(pArg1) && (nLocal1 == 2 || nLocal1 == 1 || nLocal1 == 3) && (itemData->n20 & 0x400000 || itemData->n20 & 0x800))
        bLocal2 = true;
    if (!bLocal2)
        bLocal2 = sub_0000000140641400((Object_140641400*)pArg1, nLocal1);
    return bLocal2;
}

// 0x0000000140641550
bool sub_0000000140641550(Object_140641550* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n58;
    Object_140641550_1 tLocal2;
    void* pLocal3 = sub_00000001406497E0(pLocal1, &tLocal2, pArg2);
    void* pLocal4 = &pArg1->n58;
    Object_140641550_2 tLocal5;
    void* pLocal6 = sub_0000000140646E50(pLocal4, &tLocal5);
    return sub_00000001404778A0(pLocal3, pLocal6);
}

// 0x00000001406415D0
bool sub_00000001406415D0(Object_1406415D0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n78;
    Object_1406415D0_1 tLocal2;
    void* pLocal3 = sub_0000000140648FA0(pLocal1, &tLocal2, &nArg2);
    void* pLocal4 = &pArg1->n78;
    Object_1406415D0_2 tLocal5;
    void* pLocal6 = sub_0000000140561350(pLocal4, &tLocal5);
    return sub_0000000140477760(pLocal3, pLocal6);
}

// 0x0000000140641650
bool sub_0000000140641650(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140A419F0(pArg2);
    return sub_00000001406412E0((Object_1406412E0*)pArg1, nLocal1);
}

// 0x0000000140641690
void sub_0000000140641690(Object_140641690* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nC0;
    Object_140641690_1 tLocal3;
    void* pLocal2 = sub_00000001406497E0(pLocal1, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->nC0;
    Object_140641690_2 tLocal6;
    void* pLocal5 = sub_0000000140646E50(pLocal4, &tLocal6);
    sub_00000001404778A0(pLocal2, pLocal5);
}

// 0x0000000140641710
bool sub_0000000140641710(Object_140641710* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->nE0;
    Object_140641710_1 tLocal2;
    void* pLocal3 = sub_0000000140648FA0(pLocal1, &tLocal2, &nArg2);
    void* pLocal4 = &pArg1->nE0;
    Object_140641710_2 tLocal5;
    void* pLocal6 = sub_0000000140561350(pLocal4, &tLocal5);
    return sub_0000000140477760(pLocal3, pLocal6);
}

// 0x0000000140641790
void* sub_0000000140641790(Object_140641790* pArg1, Object_140641790* pArg2)
{
    if (pArg1 != pArg2)
    {
        sub_0000000140645840(&pArg1->n00, sub_0000000140473D30(&pArg2->n00));
        String_000000014005D040(&pArg1->n18, sub_00000001403352C0(&pArg2->n18));
    }
    return pArg1;
}

// 0x0000000140641800
bool sub_0000000140641800(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    if (!sub_0000000140646270((Object_140646270*)pArg1))
    {
        void* pLocal2 = pArg1;
        sub_0000000140649A00((Object_140649A00*)pLocal2, sub_0000000140644E40(pArg2));
        nLocal1 = 1;
    }
    return *(bool*)&nLocal1;
}

// 0x0000000140641860
bool sub_0000000140641860(Object_140641860* pArg1, unsigned long long nArg2)
{
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"
    if (BC_VERIFY_TEXT((void*)nArg2 < sub_0000000140480FC0(&pArg1->n00), "index < m_rules.size()"))
    {
        void* pLocal1 = pArg1;
        sub_0000000140648AC0((Object_140648AC0_2*)pLocal1, (Object_140648AC0*)((Object_140641860_1*)sub_0000000140646A70(&pArg1->n00) + (nArg2)));
        return true;
    }
    else
    {
        return false;
    }
}

// 0x00000001406418F0
bool sub_00000001406418F0(Object_1406418F0* pArg1, void* pArg2, void* pArg3)
{
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"
    if (BC_VERIFY_TEXT(pArg2 < sub_0000000140480FC0(&pArg1->n00), "index < m_rules.size()"))
    {
        void* pLocal1 = pArg1;
        void* pLocal2 = sub_0000000140645AB0(pLocal1, pArg2);
        return sub_0000000140640800((Object_140640800_2*)pLocal2, pArg3);
    }
    else
    {
        return false;
    }
}

// 0x0000000140641980
bool sub_0000000140641980(Object_140641980_1* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    Object_140641980 tLocal2;
    bool bLocal3 = !sub_00000001403A72B0((Object_1403A72B0*)sub_0000000140641A30(&tLocal2, pArg2));
    sub_00000001403A6F00(&tLocal2);
    if (bLocal3)
    {
        Erase(&pArg1->n18, pArg2);
        bLocal1 = true;
    }
    return bLocal1;
}

// 0x0000000140641A30
void* sub_0000000140641A30(void* pArg1, void* pArg2)
{
    Object_140641A30 tLocal1;
    ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal1);
    Object_140641A30_1 tLocal2;
    sub_0000000140C55030(&tLocal2, (Object_140384120_1*)(&tLocal1));
    unsigned char nLocal3;
    if (!sub_00000001403A72B0((Object_1403A72B0*)(&tLocal2)) && ((Class_140645A30*)((void*)&(const Temp_1406455D0&)Temp_1406455D0(pArg2)))->sub_0000000140645A30(By_41A30::sub_00000001406453B0((void*)&(const Held_140335510&)Held_140335510{ Part_140335510(((void*(*)(Object_140384160_in41A30))StrGetStringByKey)(Object_140384160_in41A30((void*)"SelectAProfile")), Allocator_143E5C680(&nLocal3)) })))
    {
        Object_140641A30_2 tLocal4;
        InlineString16(&tLocal4);
        void* pLocal5 = c_str(pArg2);
        void* pLocal6 = ((void*(*)(Object_140384160_in41A30))StrGetStringByKey)(Object_140384160_in41A30((void*)"LootFilterProfileNameDuplicate"));
        sub_00000001404109E0(&tLocal4, pLocal6, pLocal5);
        sub_00000001406436F0(&tLocal2, &tLocal4);
        FreeBuffer(*(Buffer*)(&tLocal4));
    }
    sub_0000000140645240((Object_140645240*)pArg1, (Object_140645240_1*)(&tLocal2));
    ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    return pArg1;
}

// 0x0000000140641C90
void* sub_0000000140641C90(void* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = pArg1;
    Object_140641C90 tLocal3;
    sub_0000000140645430(&tLocal3, pArg2);
    Object_140641C90_1 tLocal4;
    sub_0000000140648B80(pLocal2, &tLocal4, &tLocal3);
    Object_140641C90_1* pLocal5 = &tLocal4;
    sub_00000001406455D0(&tLocal3);
    void* pLocal6 = pArg1;
    Object_140641C90_2 tLocal7;
    if (sub_0000000140645A60(pLocal5, sub_0000000140646C90(pLocal6, &tLocal7)))
        pLocal1 = &((Object_140641C90_3*)sub_0000000140645B50(pLocal5))->n28;
    return pLocal1;
}

// 0x0000000140641D70
void* sub_0000000140641D70(Object_140641D70* pArg1)
{
    if (sub_0000000140646B50(&pArg1->n00))
    {
        return g_0000000149E88860;
    }
    void* pLocal1 = pArg1;
    Object_140641D70_1 tLocal2;
    sub_0000000140645430(&tLocal2, &pArg1->n20);
    Object_140641D70_2 tLocal3;
    sub_0000000140648CE0(pLocal1, &tLocal3, &tLocal2);
    void* pLocal4 = &tLocal3;
    sub_00000001406455D0(&tLocal2);
    void* pLocal5 = pArg1;
    Object_140641D70_3 tLocal7;
    void* pLocal6 = sub_0000000140645A60(pLocal4, sub_0000000140646D00(pLocal5, &tLocal7)) ? (void*)(&((Object_140641D70_4*)sub_0000000140645B20(pLocal4))->n28) : (void*)g_0000000149E88860;
    return pLocal6;
}

// 0x0000000140641E80
void* sub_0000000140641E80(Object_140641E80* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140641C90(pArg1, pArg2);
    if (pLocal1)
        Erase(&pArg1->n20, pArg2);
    else
        LogWrite((void*)((char const*)"LootFilterConfiguration"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"), 432, (void*)((char const*)"Failed to find loot filter profile: %s"), c_str(pArg2));
    return pLocal1;
}

// 0x0000000140641F10
bool sub_0000000140641F10(void* pArg1, D2Record1403C3FE0Strc* pArg2)
{
    bool bLocal1 = false;
    if (!sub_0000000140646360((Object_140646360*)pArg1) && !sub_0000000140641C90(pArg1, sub_0000000140479AF0(pArg2)))
    {
        void* pLocal2 = pArg1;
        void* pLocal3 = sub_0000000140644E50(pArg2);
        void* pLocal4 = sub_0000000140479AF0(pArg2);
        Object_140641F10 tLocal5;
        sub_0000000140643C20((Object_140643C20*)pLocal2, &tLocal5, pLocal4, pLocal3);
        bLocal1 = true;
    }
    return bLocal1;
}

// 0x0000000140641FB0
bool sub_0000000140641FB0(Object_140641FB0_9* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    if (!sub_00000001403A72B0((Object_1403A72B0*)&(const Value_140641A30&)Value_140641A30(pArg3)) && !sub_0000000140641C90(pArg1, pArg3))
    {
        void* pLocal2 = pArg1;
        Object_140641FB0 tLocal3;
        sub_0000000140645430(&tLocal3, pArg2);
        Object_140641FB0_1 tLocal4;
        sub_0000000140648B80(pLocal2, &tLocal4, &tLocal3);
        sub_00000001406455D0(&tLocal3);
        void* pLocal5 = pArg1;
        Object_140641FB0_2 tLocal6;
        if (sub_0000000140645A60(&tLocal4, sub_0000000140646C90(pLocal5, &tLocal6)))
        {
            Object_140641FB0_3 tLocal7;
            ((Element_140473FA0*)(&tLocal7))->Element_140473FA0::Element_140473FA0((Object_140476B40*)sub_0000000140473D50(&((Object_140641FB0_4*)sub_0000000140645B50(&tLocal4))->n28));
            sub_0000000140641980((Object_140641980_1*)(&tLocal7), pArg3);
            void* pLocal8 = pArg1;
            Object_140641FB0_5 tLocal9;
            tLocal9 = *(Object_140641FB0_5*)(&tLocal4);
            Object_140641FB0_7 tLocal10;
            ((void(*)(void*, void*, Object_140641FB0_5))sub_00000001406472F0)(pLocal8, &tLocal10, tLocal9);
            void* pLocal11 = pArg1;
            Object_140641FB0_8 tLocal12;
            sub_0000000140643F50(pLocal11, &tLocal12, pArg3, sub_0000000140473D50(&tLocal7));
            if (sub_000000014034CF20(&pArg1->n20, pArg2))
            {
                Erase(&pArg1->n20, pArg3);
            }
            nLocal1 = 1;
            ((Element_140473FA0*)(&tLocal7))->Element_140473FA0::~Element_140473FA0();
        }
        else
        {
            LogWrite("LootFilterConfiguration", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 471, "Failed to find loot filter profile: %s", c_str(pArg2));
        }
    }
    return *(bool*)&nLocal1;
}

// 0x0000000140642270
bool sub_0000000140642270(Object_140642270_7* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg1;
    Object_140642270 tLocal3;
    sub_0000000140645430(&tLocal3, pArg2);
    Object_140642270_1 tLocal4;
    sub_0000000140648B80(pLocal2, &tLocal4, &tLocal3);
    sub_00000001406455D0(&tLocal3);
    void* pLocal5 = pArg1;
    Object_140642270_2 tLocal6;
    if (sub_0000000140645A60(&tLocal4, sub_0000000140646C90(pLocal5, &tLocal6)))
    {
        void* pLocal7 = pArg1;
        Object_140642270_3 tLocal8;
        tLocal8 = *(Object_140642270_3*)(&tLocal4);
        Object_140642270_6 tLocal10;
        ((void(*)(void*, void*, Object_140642270_3))sub_00000001406472F0)(pLocal7, &tLocal10, tLocal8);
        if (sub_000000014034CF20(&pArg1->n20, pArg2))
        {
            sub_00000001406426B0((Object_1406426B0*)pArg1);
        }
        nLocal1 = 1;
    }
    else
    {
        LogWrite("LootFilterConfiguration", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 494, "Failed to find loot filter profile: %s", c_str(pArg2));
    }
    return *(bool*)&nLocal1;
}

// 0x0000000140642410
bool sub_0000000140642410(Object_140642410* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_0000000140479AF0((D2Record1403C3FE0Strc*)pArg2);
    Object_140642410_3 tLocal7;
    if (sub_000000014034CF20(&pArg1->n20, pLocal2))
    {
        void* pLocal3 = pArg1;
        Object_140642410_1 tLocal4;
        sub_0000000140645430(&tLocal4, &pArg1->n20);
        Object_140642410_2 tLocal5;
        sub_0000000140648B80(pLocal3, &tLocal5, &tLocal4);
        sub_00000001406455D0(&tLocal4);
        void* pLocal6 = pArg1;
        if (sub_0000000140645A60(&tLocal5, sub_0000000140646C90(pLocal6, &tLocal7.n20)))
        {
            void* pLocal8 = sub_0000000140473D50(pArg2);
            sub_0000000140641790((Object_140641790*)(&((Object_140642410_4*)sub_0000000140645B50(&tLocal5))->n28), (Object_140641790*)pLocal8);
            nLocal1 = 1;
        }
    }
    else
    {
        if (!sub_0000000140641C90(pArg1, pLocal2))
        {
            void* pLocal9 = pArg1;
            Object_140642410_5 tLocal10;
            sub_0000000140645430(&tLocal10, &pArg1->n20);
            Object_140642410_6 tLocal11;
            sub_0000000140648B80(pLocal9, &tLocal11, &tLocal10);
            sub_00000001406455D0(&tLocal10);
            void* pLocal12 = pArg1;
            Object_140642410_7 tLocal13;
            if (sub_0000000140645A60(&tLocal11, sub_0000000140646C90(pLocal12, &tLocal13)))
            {
                void* pLocal14 = pArg1;
                Object_140642410_8 tLocal15;
                tLocal15 = *(Object_140642410_8*)(&tLocal11);
                *(Object_140642410_8*)(&tLocal7) = tLocal15;
                Object_140642410_10 tLocal16;
                sub_00000001406472F0(pLocal14, &tLocal16, &tLocal7);
                void* pLocal17 = pArg1;
                Object_140642410_11 tLocal18;
                sub_0000000140643F50(pLocal17, &tLocal18, pLocal2, sub_0000000140473D50(pArg2));
                Erase(&pArg1->n20, sub_0000000140479AF0((D2Record1403C3FE0Strc*)pArg2));
                nLocal1 = 1;
            }
        }
    }
    return *(bool*)&nLocal1;
}

// 0x00000001406426B0
void* sub_00000001406426B0(Object_1406426B0* pArg1)
{
    return sub_0000000140387B90((LootFilterString*)(&pArg1->n20), g_0000000145C5A2BF);
}

// 0x00000001406426E0
bool sub_00000001406426E0()
{
    return IsFeatureAvailable(((bool(*)())GameGetVersion)(), 8);
}

// 0x0000000140642710
bool sub_0000000140642710(void* pArg1, unsigned char nArg2)
{
    return false;
}

// 0x0000000140642730
void sub_0000000140642730(Object_140642730* pArg1)
{
    if (pArg1->n48 != 0)
        return;
    pArg1->n48 = 1;
}

// 0x00000001406427E0
bool sub_00000001406427E0(Object_1406427E0* pArg1, void* pArg2)
{
    if (!pArg2)
        return true;
    if (!sub_00000001406426E0())
        return true;
    void* pLocal1 = sub_0000000140641D70((Object_140641D70*)(&pArg1->n00));
    if (!sub_0000000140480FC0(sub_0000000140479BC0(pLocal1)))
        return true;
    Object_1406427E0_1 tLocal2;
    sub_00000001406405F0(&tLocal2, pArg2);
    if (tLocal2.p08->n13A)
        return true;
    unsigned char nLocal3 = 0;
    Object_140646EC0_1* pLocal4 = (Object_140646EC0_1*)sub_0000000140479BC0(pLocal1);
    Object_140646410_in427E0* pLocal5 = (Object_140646410_in427E0*)sub_0000000140646A90(pLocal4);
    for (Object_140646410_in427E0* pLocal6 = (Object_140646410_in427E0*)sub_0000000140646EC0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_140646410_in427E0* pLocal7 = pLocal5;
        if (!sub_00000001406463B0(pLocal7))
            continue;
        if (nLocal3 && !sub_0000000140646410((Object_140646410*)pLocal7))
            continue;
        bool bLocal8 = sub_00000001406408C0((Object_1406408C0_2*)pLocal7, (Object_1406408C0*)(&tLocal2));
        unsigned char* pLocal9 = (unsigned char*)(&bLocal8);
        if (*pLocal9)
        {
            if (sub_0000000140646410((Object_140646410*)pLocal7))
                return true;
            else
                nLocal3 = 1;
        }
    }
    return !nLocal3;
}

// 0x0000000140643420
void* sub_0000000140643420(Object_140643420* pArg1, void* pArg2, void* pArg3)
{
    Object_140643420* pLocal1 = pArg1;
    sub_0000000140645430(pLocal1, sub_00000001403BE2C0(pArg2));
    void* pLocal2 = &pArg1->n28;
    sub_0000000140476BB0(pLocal2, sub_0000000140644280(pArg3));
    return pArg1;
}

// 0x00000001406436F0
void* sub_00000001406436F0(void* pArg1, void* pArg2)
{
    Object_1406436F0 tLocal2;
    void* pLocal1 = sub_0000000140476050((Object_140476050*)(&tLocal2), sub_0000000140381610(pArg2));
    sub_00000001406011F0((Object_1406011F0*)pLocal1, (Object_1406011F0_1*)pArg1);
    ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    return pArg1;
}

// 0x0000000140643940
void sub_0000000140643940(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(264, pArg1);
    void* pLocal2 = sub_00000001406442E0(pArg2);
    sub_0000000140476C60((Object_140476C60*)pLocal1, (Object_140476C60_1*)pLocal2);
}

// 0x00000001406439A0
void* sub_00000001406439A0(Object_1406439A0_1* pArg1, Object_1406439A0_1* pArg2, Object_1406439A0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(264, sub_0000000140472350(pArg3));
        void* pLocal2 = sub_0000000140644E40(pArg1);
        sub_0000000140476C60((Object_140476C60*)pLocal1, (Object_140476C60_1*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140643C20
void* sub_0000000140643C20(Object_140643C20* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_0000000140646890(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140643660(&nLocal3, sub_0000000140646450(pArg1, &nLocal2));
    sub_00000001406468D0(pArg1);
    Object_140643C20_1* pLocal4 = (Object_140643C20_1*)sub_0000000140646A10(&nLocal3, (void*)1);
    void* pLocal5 = operator new(112, pLocal4);
    void* pLocal6 = sub_0000000140644280(pArg4);
    void* pLocal7 = sub_00000001403BE2C0(pArg3);
    sub_00000001406434A0(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_0000000140646710(pArg1, sub_0000000140646020(&nLocal1, (Object_140646020*)(sub_00000001406442F0(&pLocal4->n08))));
    Object_140643C20_2* pLocal9 = (Object_140643C20_2*)sub_0000000140646650(pArg1, pLocal8, sub_00000001406442F0(&pLocal4->n08));
    Object_140643C20_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_0000000140646080(pLocal4, 0);
        sub_0000000140646B00(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_140643C20_3 tLocal12;
        sub_0000000140643680(pArg2, sub_00000001406451F0(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000140646480(pArg1))
        pLocal8 = sub_0000000140646710(pArg1, sub_0000000140646020(&nLocal1, (Object_140646020*)(sub_00000001406442F0(&pLocal4->n08))));
    unsigned char nLocal13 = 1;
    Object_140643C20_4 tLocal14;
    sub_0000000140643680(pArg2, sub_00000001406451F0(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}

// 0x0000000140644EE0
void* sub_0000000140644EE0(char* pArg1, char* pArg2, bool* pArg3, Fn_140644EE0 pArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = pArg4(*pArg1);
    }
    return pArg3;
}

// 0x0000000140645240
void* sub_0000000140645240(Object_140645240* pArg1, Object_140645240_1* pArg2)
{
    pArg1->n28 = pArg2->n28;
    if (pArg1->n28)
    {
        Object_140645240_1* pLocal1 = pArg2;
        void* pLocal2 = operator new(40, &pArg1->n00);
        void* pLocal3 = sub_00000001403352C0(pLocal1);
        sub_0000000140335390(pLocal2, pLocal3);
    }
    return pArg1;
}

// 0x0000000140645360
void* sub_0000000140645360(Object_140645360* pArg1)
{
    sub_00000001406452E0(&pArg1->n00);
    InlineString16(&pArg1->n20);
    pArg1->n48 = 0;
    return pArg1;
}

// 0x00000001406453B0
void* sub_00000001406453B0(Object_1406453B0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    int nLocal2;
    String_143E5C680(pLocal1, gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal2));
    Erase(&pArg1->n00, pArg2);
    sub_000000014064A120(pArg1);
    return pArg1;
}

// 0x00000001406458A0
Record_14011B700* sub_00000001406458A0(Record_14011B700* pThis, Record_14011B700* pOther)
{
    pThis->b00 = pOther->b00;
    pThis->tName = (String_14007A040&&)pOther->tName;
    pThis->n30 = pOther->n30;
    pThis->tSet38 = (SetA_14011B700&&)pOther->tSet38;
    pThis->tSet58 = (SetB_14011B700&&)pOther->tSet58;
    pThis->tSet78 = (SetC_14011B700&&)pOther->tSet78;
    pThis->tSet98 = (SetD_14011B700&&)pOther->tSet98;
    pThis->bB8 = pOther->bB8;
    pThis->tSetC0 = (SetB_14011B700&&)pOther->tSetC0;
    pThis->tSetE0 = (SetC_14011B700&&)pOther->tSetE0;
    pThis->b100 = pOther->b100;
    pThis->n104 = pOther->n104;
    return pThis;
}

// 0x0000000140645A30
bool sub_0000000140645A30(Object_140645A30* pArg1, Object_140645A30_1* pArg2)
{
    return sub_000000014034CF20(&pArg1->n00, &pArg2->n00);
}

// 0x0000000140646020
void* sub_0000000140646020(void* pArg1, Object_140646020* pArg2)
{
    void* pLocal1 = sub_0000000140363840(&pArg2->n00);
    void* pLocal2 = sub_0000000140362620(&pArg2->n00);
    return sub_0000000140362360(pLocal2, pLocal1, 0);
}

// 0x0000000140646130
bool sub_0000000140646130(Object_140646130* pArg1)
{
    return !sub_0000000140646C50(&pArg1->n58);
}

// 0x0000000140646180
bool sub_0000000140646180(Object_140646180* pArg1)
{
    return !sub_0000000140646B90(&pArg1->n78);
}

// 0x00000001406461D0
bool sub_00000001406461D0(Object_1406461D0* pArg1)
{
    return !sub_0000000140646C10(&pArg1->n98);
}

// 0x0000000140646220
bool sub_0000000140646220(Object_140646220* pArg1)
{
    return !sub_0000000140646BD0(&pArg1->n38);
}

// 0x0000000140646270
bool sub_0000000140646270(Object_140646270* pArg1)
{
    return sub_0000000140480FC0(&pArg1->n00) >= (void*)32;
}

// 0x00000001406462C0
bool sub_00000001406462C0(Object_1406462C0* pArg1)
{
    return !sub_0000000140646C50(&pArg1->nC0);
}

// 0x0000000140646310
bool sub_0000000140646310(Object_140646310* pArg1)
{
    return !sub_0000000140646B90(&pArg1->nE0);
}

// 0x0000000140646360
bool sub_0000000140646360(Object_140646360* pArg1)
{
    return sub_000000014064A0E0(&pArg1->n00) >= (void*)20;
}

// 0x00000001406463D0
bool sub_00000001406463D0(Object_1406463D0* pArg1)
{
    return pArg1->bB8;
}

// 0x00000001406463F0
bool sub_00000001406463F0(sub_00000001406463F0_Object* pObject)
{
    return pObject->field;
}

// 0x0000000140646410
bool sub_0000000140646410(Object_140646410* pArg1)
{
    return pArg1->n30 == 0;
}

// 0x0000000140646910
void sub_0000000140646910(Object_140646910* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001406439A0((Object_1406439A0_1*)(pArg1->p00), (Object_1406439A0_1*)((Object_140646910_1*)pArg1->p00 + (pArg1->n08)), (Object_1406439A0*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000140471D70((Object_140471D70*)(pArg1->p00), (Object_140646910_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014047C070(pArg1);
}

// 0x0000000140646EC0
void* sub_0000000140646EC0(Object_140646EC0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140648AC0
void* sub_0000000140648AC0(Object_140648AC0_2* pArg1, Object_140648AC0* pArg2)
{
    Object_140648AC0* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000140644E60(&pLocal1->n108, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_0000000140471D70((Object_140471D70*)pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}

// 0x00000001406499E0
void* sub_00000001406499E0(void* pArg1)
{
    return (void*)0x7C1F07C1F07C1F;
}

// 0x0000000140649A00
void sub_0000000140649A00(Object_140649A00* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140643940*)sub_0000000140472350(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014064A020(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140643940* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140643940* pLocal5 = (Object_140643940*)sub_0000000140644E40(&pArg1->p00[nLocal1]);
        sub_0000000140643940(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140643940* pLocal8 = (Object_140643940*)sub_0000000140644E40(pArg2);
        sub_0000000140643940(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001406405F0, 0x0000000140644E60
