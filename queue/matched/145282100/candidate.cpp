// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145282100;
struct Object_145282100
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                  // 0xC8
};

namespace classic {
namespace protocol {
namespace local {
namespace v1 {
namespace player {
struct LobbyInfo
{
    ~LobbyInfo();   // 0x0000000145848280
    void* _unk0x00[1];
};
}
}
}
}
}
void sub_0000000145281970(void*);   // 0x0000000145281970
void sub_00000001452819B0(void*);   // 0x00000001452819B0
void sub_0000000145281F50(void*);   // 0x0000000145281F50

// 0x0000000145282100
void sub_0000000145282100(Object_145282100* pArg1)
{
    sub_0000000145281970(&pArg1->nC8);
    sub_00000001452819B0(&pArg1->n90);
    ((classic::protocol::local::v1::player::LobbyInfo*)(&pArg1->n08))->classic::protocol::local::v1::player::LobbyInfo::~LobbyInfo();
    sub_0000000145281F50(pArg1);
}
