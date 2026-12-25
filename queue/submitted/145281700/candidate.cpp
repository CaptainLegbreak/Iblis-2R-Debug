// The code of 0x000000014159FA30 with other addresses and constants; the names are placeholders.
struct Object_1452806B0;
struct Object_145281700;
struct Object_145281700
{
    void* p00;                              // 0x00
    unsigned char n08;                     // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                     // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                     // 0xC8
};

extern char g_00000001493B7CF8[];   // 0x00000001493B7CF8
void* sub_00000001452806B0(void*);   // 0x00000001452806B0
namespace classic
{
namespace protocol
{
namespace local
{
namespace v1
{
namespace player
{
namespace LobbyInfo
{
void* LobbyInfo(void*);   // 0x0000000145848210
// iblis: differs the object is seen here through a placeholder type of this unit
}
}
}
}
}
}
void* sub_00000001452806F0(void*);   // 0x00000001452806F0
void sub_00000001452814C0(void*);   // 0x00000001452814C0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000145281700
void* sub_0000000145281700(Object_145281700* pArg1)
{
    sub_00000001452814C0(pArg1);
    pArg1->p00 = g_00000001493B7CF8;
    classic::protocol::local::v1::player::LobbyInfo::LobbyInfo(&pArg1->n08);
    sub_00000001452806F0(&pArg1->n90);
    sub_00000001452806B0((Object_1452806B0*)(&pArg1->nC8));
    return pArg1;
}
