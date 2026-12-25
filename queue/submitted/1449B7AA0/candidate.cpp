// The code of 0x00000001449B7B60 with other addresses and constants; the names are placeholders.
struct Object_1449D6660;
struct Object_1449B7AA0;
struct Object_1449B7AA0
{
    char _unk0x00[0x60];
    unsigned char n50;                  // 0x60
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_00000001449A3110(void*, void*);   // 0x00000001449A3110
void* sub_00000001449B8100(void*);   // 0x00000001449B8100
void* sub_00000001449D58B0(void*);   // 0x00000001449D58B0
void* sub_00000001449D6660(Object_1449D6660**);   // 0x00000001449D6660
namespace bgs
{
namespace protocol
{
namespace friends
{
namespace v2
{
namespace client
{
namespace ReceivedInvitation
{
void* ReceivedInvitation(void*, void*);   // 0x0000000144C660A0
// iblis: differs the object is seen here through a placeholder type of this unit
}
}
}
}
}
}

// 0x00000001449B7AA0
void* sub_00000001449B7AA0(void* pArg1, void* pArg2, Object_1449B7AA0* pArg3, unsigned char nArg4)
{
    for (; sub_00000001449A3110(&pArg1, &pArg2); pArg3 = (Object_1449B7AA0*)(&pArg3->n50), sub_00000001449D6660((Object_1449D6660**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x60, sub_00000001449B8100(pArg3));
        void* pLocal2 = sub_00000001449D58B0(&pArg1);
        bgs::protocol::friends::v2::client::ReceivedInvitation::ReceivedInvitation(pLocal1, pLocal2);
    }
    return pArg3;
}
