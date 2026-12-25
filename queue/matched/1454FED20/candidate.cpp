// The code of 0x0000000145377ED0 with other addresses and constants; the names are placeholders.
struct Object_1454FED20;
struct Object_1454FED20
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149432D68[];   // 0x0000000149432D68
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
namespace classic
{
namespace protocol
{
namespace v1
{
namespace d2r_connection
{
namespace AuthSessionResponse
{
void* AuthSessionResponse(void*);   // 0x00000001453E85C0
// iblis: differs the object is seen here through a placeholder type of this unit
}
}
}
}
}

// 0x00000001454FED20
void* sub_00000001454FED20(Object_1454FED20* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149432D68;
    void* pLocal1 = sub_0000000140335550((void*)0xB8, &pArg1->n10);
    classic::protocol::v1::d2r_connection::AuthSessionResponse::AuthSessionResponse(pLocal1);
    return pArg1;
}
