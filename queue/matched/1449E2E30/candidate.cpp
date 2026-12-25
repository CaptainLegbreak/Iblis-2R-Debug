// The code of 0x00000001449E2F70 with other addresses and constants; the names are placeholders.
struct Object_1449E2E30;
struct Object_1449E2E30_1;
struct Object_1449E2E30_2;
struct Object_1449E2E30_2
{
    void* _unk0x00[4];
};
struct Object_1449E2E30_1
{
    void* _unk0x00[3];
};
struct Object_1449E2E30
{
    void* _unk0x00[3];
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143DA02A0(void*);   // 0x0000000143DA02A0
bool sub_00000001449D4D70(void*, void*);   // 0x00000001449D4D70
void* sub_00000001449D4E10(void*, void*);   // 0x00000001449D4E10
void* sub_00000001449F5AF0(void*, void*);   // 0x00000001449F5AF0
void* sub_00000001449F9F60(void*, void*, void*);   // 0x00000001449F9F60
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

// 0x00000001449E2E30
unsigned char sub_00000001449E2E30(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143DA02A0(pArg2);
    void* pLocal2 = pArg1;
    Object_1449E2E30 tLocal3;
    Object_1449E2E30_1 tLocal4;
    tLocal4 = *(Object_1449E2E30_1*)sub_00000001449F9F60(pLocal2, &tLocal3, &pLocal1);
    void* pLocal5 = pArg1;
    Object_1449E2E30_2 tLocal6;
    if (sub_00000001449D4D70(&tLocal4, sub_00000001449F5AF0(pLocal5, &tLocal6)))
        return 0;
    void* pLocal7 = operator new(0x60);
    void* pLocal8;
    if (pLocal7)
        pLocal8 = bgs::protocol::friends::v2::client::ReceivedInvitation::ReceivedInvitation(pLocal7, pArg2);
    else
        pLocal8 = nullptr;
    void* pLocal9 = pArg1;
    *(void**)sub_00000001449D4E10(pLocal9, &pLocal1) = pLocal8;
    return 1;
}
