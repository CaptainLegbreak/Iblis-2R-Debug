// Move constructor of an object of optional fields.
#include <new>

struct String_140488540
{
    char* pData;
    unsigned long long nSize;
    unsigned long long nCapacity : 63;
    unsigned long long bNotOwned : 1;
    char aBuffer[0x3D];
    String_140488540(String_140488540&& other);
};
struct String_1407496C0
{
    char* pData;
    unsigned long long nSize;
    unsigned long long nCapacity : 63;
    unsigned long long bNotOwned : 1;
    char aBuffer[0x32];
    String_1407496C0(String_1407496C0&& other);
};
struct Object_140B94F00
{
    char aData[0xCB0];
    Object_140B94F00(Object_140B94F00&& tOther);   // 0x0000000140FA50B0
};

struct OptStringA_140B94DF0 { union { String_140488540 tValue; }; bool bHasValue; OptStringA_140B94DF0(OptStringA_140B94DF0&& tOther); };   // 0x0000000143D41670
struct OptULL_140B94DF0 { union { unsigned long long tValue; }; bool bHasValue; OptULL_140B94DF0(OptULL_140B94DF0&& tOther); };   // 0x00000001415C29B0
struct OptUCharA_140B94DF0 { union { unsigned char tValue; }; bool bHasValue; OptUCharA_140B94DF0(OptUCharA_140B94DF0&& tOther); };   // 0x0000000141692090
struct OptUShort_140B94DF0 { union { unsigned short tValue; }; bool bHasValue; OptUShort_140B94DF0(OptUShort_140B94DF0&& tOther); };   // 0x0000000143D41130
struct OptStringB_140B94DF0 { union { String_1407496C0 tValue; }; bool bHasValue; OptStringB_140B94DF0(OptStringB_140B94DF0&& tOther); };   // 0x0000000141981F60
struct OptInt_140B94DF0 { union { int tValue; }; bool bHasValue; OptInt_140B94DF0(OptInt_140B94DF0&& tOther); };   // 0x0000000143D41190
struct OptUCharB_140B94DF0 { union { unsigned char tValue; }; bool bHasValue; OptUCharB_140B94DF0(OptUCharB_140B94DF0&& tOther); };   // 0x0000000141692090

struct Object_140B94DF0
{
    unsigned long long n00;
    unsigned char n08;
    OptStringA_140B94DF0 tString10;
    OptULL_140B94DF0 t70;
    OptUCharA_140B94DF0 t80;
    OptUShort_140B94DF0 t82;
    OptStringB_140B94DF0 tString88;
    OptInt_140B94DF0 tE0;
    OptUCharB_140B94DF0 tE8;
    unsigned long long nF0;
    Object_140B94F00 tF8;
    Object_140B94DF0(Object_140B94DF0&& tOther);
};

// 0x0000000143D41A80
Object_140B94DF0::Object_140B94DF0(Object_140B94DF0&& tOther) = default;
