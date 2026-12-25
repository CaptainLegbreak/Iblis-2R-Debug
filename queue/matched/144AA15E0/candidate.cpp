// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Array_1409EF5D0;
struct LootFilterString;
struct Message_140BB67C0;
namespace bgs { namespace protocol { struct EntityId; } }
namespace bgs { namespace protocol { struct Variant; } }
namespace bgs { namespace protocol { 
struct Variant
{
    bgs::protocol::EntityId* mutable_entity_id_value();   // 0x0000000144AA4520
};
}}

LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* sub_0000000143D19400(void*);   // 0x0000000143D19400
void* sub_0000000143D19420(void*);   // 0x0000000143D19420
void sub_0000000144A28090(void*, void*);   // 0x0000000144A28090
void sub_0000000144A28190(void*, void*);   // 0x0000000144A28190
Message_140BB67C0* sub_0000000144AA3630(Array_1409EF5D0*);   // 0x0000000144AA3630
void* sub_0000000144AA4640(void*);   // 0x0000000144AA4640
void* sub_0000000144AA4760(void*);   // 0x0000000144AA4760
// iblis: differs the result is used here

// 0x0000000144AA15E0
void sub_0000000144AA15E0(Array_1409EF5D0* pArg1, LootFilterString* pArg2, void* pArg3)
{
    Message_140BB67C0* pLocal1 = sub_0000000144AA3630(pArg1);
    LootFilterString* pLocal2 = (LootFilterString*)sub_0000000144AA4640(pLocal1);
    sub_0000000140362050(pLocal2, (LootFilterString const*)pArg2);
    bgs::protocol::EntityId* pLocal3 = ((bgs::protocol::Variant*)sub_0000000144AA4760(pLocal1))->mutable_entity_id_value();
    sub_0000000144A28090(pLocal3, sub_0000000143D19400(pArg3));
    sub_0000000144A28190(pLocal3, sub_0000000143D19420(pArg3));
}
