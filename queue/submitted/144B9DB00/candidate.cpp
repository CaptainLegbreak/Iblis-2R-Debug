// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B9DB00;
struct Object_144B9DB00
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
};

namespace bgs {
namespace protocol {
namespace channel {
namespace v2 {
struct FindChannelOptions
{
    void SharedDtor();   // 0x0000000144B9EAD0
    void* _unk0x00[1];
};
}
}
}
}
struct Repeated30_141120C30
{
    ~Repeated30_141120C30();   // 0x0000000143D83660
    void* _unk0x00[1];
};
struct Metadata_141120C30
{
    ~Metadata_141120C30();   // 0x00000001456DAEA0
    void* _unk0x00[1];
};
struct Base_141120C30
{
    ~Base_141120C30();   // 0x00000001456D60F0
    void* _unk0x00[1];
};
extern char g_00000001490E4850[];   // 0x00000001490E4850
void sub_0000000144BB44E0(void*);   // 0x0000000144BB44E0

// 0x0000000144B9DB00
void sub_0000000144B9DB00(Object_144B9DB00* pArg1)
{
    pArg1->p00 = g_00000001490E4850;
    ((bgs::protocol::channel::v2::FindChannelOptions*)pArg1)->SharedDtor();
    sub_0000000144BB44E0(&pArg1->n40);
    ((Repeated30_141120C30*)(&pArg1->n28))->Repeated30_141120C30::~Repeated30_141120C30();
    ((Metadata_141120C30*)(&pArg1->n08))->Metadata_141120C30::~Metadata_141120C30();
    ((Base_141120C30*)pArg1)->Base_141120C30::~Base_141120C30();
}
