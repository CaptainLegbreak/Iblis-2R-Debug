// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_143D195F0;
namespace bgs { namespace protocol { namespace v2 { struct Variant; } } }
namespace bgs { namespace protocol { namespace v2 { 
struct Variant
{
    void clear_type();   // 0x0000000144BFF720
    char _unk0x00[0x18];
    LootFilterString* p18;                  // 0x18
};
}}}

void* InlineString16(void*);   // 0x0000000140339830
LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* operator new(unsigned long long);   // 0x00000001437D54F0
bool sub_0000000143D19360(void*);   // 0x0000000143D19360
void sub_0000000143D195F0(Object_143D195F0*);   // 0x0000000143D195F0

// 0x0000000143D19530
void* sub_0000000143D19530(bgs::protocol::v2::Variant* pArg1, LootFilterString* pArg2)
{
    if (!sub_0000000143D19360(pArg1))
    {
        pArg1->clear_type();
        sub_0000000143D195F0((Object_143D195F0*)pArg1);
        void* pLocal1 = operator new(40);
        pArg1->p18 = pLocal1 ? (LootFilterString*)InlineString16(pLocal1) : nullptr;
    }
    LootFilterString* pLocal2 = pArg1->p18;
    return sub_0000000140362050(pLocal2, (LootFilterString const*)pArg2);
}
