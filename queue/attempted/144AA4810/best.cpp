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
void sub_00000001403620E0(LootFilterString*, char const*, unsigned long long);   // 0x00000001403620E0
void* operator new(unsigned long long);   // 0x00000001437D54F0
bool sub_0000000143D19360(void*);   // 0x0000000143D19360
void sub_0000000143D195F0(Object_143D195F0*);   // 0x0000000143D195F0

// 0x0000000144AA4810
void sub_0000000144AA4810(bgs::protocol::v2::Variant* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000143D19360(pArg1))
    {
        pArg1->clear_type();
        sub_0000000143D195F0((Object_143D195F0*)pArg1);
        void* pLocal1 = operator new(40);
        pArg1->p18 = pLocal1 ? (LootFilterString*)InlineString16(pLocal1) : nullptr;
    }
    LootFilterString* pLocal2 = pArg1->p18;
    sub_00000001403620E0(pLocal2, (char const*)pArg2, (unsigned long long)pArg3);
}
