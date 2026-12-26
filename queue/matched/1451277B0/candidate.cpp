#include "D2Assert.h"

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Debug
{
    static void Trap();   // 0x00000001450398C0
};
struct Alloc_140335370
{
    Alloc_140335370();   // 0x0000000140335370
    // iblis: differs the allocator's own constructor
};
struct Text_1403353E0
{
    Text_1403353E0(const char* szText, const Alloc_140335370& tAlloc = Alloc_140335370());   // 0x00000001403353E0
    // iblis: differs the string's own constructor
    ~Text_1403353E0();   // 0x0000000140335510
    // iblis: differs the string's own destructor
    char a00[0x28];                     // 0x00
};
struct Category_145127AE0
{
    Category_145127AE0(const Text_1403353E0& szName, int nLevel);   // 0x0000000145127AE0
    // iblis: differs the category's own constructor
    ~Category_145127AE0();   // 0x000000014512CF70
    char a00[0x14];                     // 0x00
};
struct Object_1451277B0
{
    char _unk0x00[0x68];
    char a68[0x98];                     // 0x68
};

void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

#define PROTOBUF_LOG(level) \
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)&s_tCategory) <= (level) && sub_00000001451276A0(level)) \
    { \
        Object_1451277B0 tMessage; \
        sub_0000000145127D70((Object_145127D70*)&tMessage, &s_tCategory, (level), pFile, nLine); \
        sub_00000001403BD140(tMessage.a68, pText); \
        sub_0000000145127F90((Object_145127F90*)&tMessage); \
    }

// 0x00000001451277B0
void sub_00000001451277B0(int nLevel, void* pFile, int nLine, void* pText)
{
    static Category_145127AE0 s_tCategory("Protobuf", 2);   // 0x000000014B89BD58
    switch (nLevel)
    {
    case 0:
        PROTOBUF_LOG(2)
        break;
    case 1:
        PROTOBUF_LOG(4)
        break;
    case 2:
        PROTOBUF_LOG(5)
        break;
    case 3:
        for (;;)
        {
            PROTOBUF_LOG(5)
            if (0 != 1)
            {
                Debug::Trap();
            }
        }
    }
}
