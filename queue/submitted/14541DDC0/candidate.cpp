// The code of 0x0000000145377ED0 with other addresses and constants; the names are placeholders.
struct Object_14541DDC0;
struct Object_14541DDC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149420828[];   // 0x0000000149420828
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
namespace classic
{
namespace protocol
{
namespace external
{
namespace v1
{
namespace game_management
{
namespace GameDetailResponse
{
void* GameDetailResponse(void*);   // 0x00000001454088E0
// iblis: differs the object is seen here through a placeholder type of this unit
}
}
}
}
}
}

// 0x000000014541DDC0
void* sub_000000014541DDC0(Object_14541DDC0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149420828;
    void* pLocal1 = sub_0000000140335550((void*)0x80, &pArg1->n10);
    classic::protocol::external::v1::game_management::GameDetailResponse::GameDetailResponse(pLocal1);
    return pArg1;
}
