// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_143CC2F30;
struct Object_145526170;
struct Object_145526170_1;
struct Object_145526170_2;
struct Object_145526170_3;
struct Object_145526170_4;
struct Object_145526170_5;
struct Object_145526170_6;
struct Object_145526170
{
    unsigned char n00;                  // 0x00
};
struct Object_145526170_1
{
    long long _unk0x00[24];
};
struct Object_145526170_2
{
    void* _unk0x00[6];
};
struct Object_145526170_3
{
    void* _unk0x00[5];
};
struct Object_145526170_4
{
    void* _unk0x00[24];
};
struct Object_145526170_5
{
    void* _unk0x00[24];
};
struct Object_145526170_6
{
    void* _unk0x00[24];
};
struct Interface_145526170
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_145526170_1
{
    virtual void vf0();
    virtual void* vf1(void*);
};

namespace classic {
namespace protocol {
namespace v1 {
namespace d2r_connection {
struct AuthSessionResponse
{
    AuthSessionResponse();   // 0x00000001453E85C0
    ~AuthSessionResponse();   // 0x00000001453E8650
    void* _unk0x00[1];
};
}
}
}
}
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void Trap();   // 0x00000001450398C0
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
bool sub_00000001455236B0(void*);   // 0x00000001455236B0
void sub_0000000145529840(void*, void*, void*);   // 0x0000000145529840

// 0x0000000145526170
void sub_0000000145526170(Object_145526170* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001455236B0(&pArg1->n00))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(callback)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\include\\Rpc\\Transport.h", 276);
        sub_0000000144FEBC80();
    }
    Object_145526170_1 tLocal2;
    void* pLocal1 = &((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&tLocal2))->classic::protocol::v1::d2r_connection::AuthSessionResponse::AuthSessionResponse();
    Object_145526170_2 tLocal4;
    void* pLocal3 = ((Interface_145526170*)pLocal1)->vf1(&tLocal4);
    Object_145526170_3 tLocal6;
    void* pLocal5 = ((Interface_145526170_1*)pArg3)->vf1(&tLocal6);
    unsigned char nLocal7 = (unsigned char)sub_000000014034CF20(pLocal5, pLocal3);
    FreeBuffer(*(Buffer*)(&tLocal6));
    FreeBuffer(*(Buffer*)(&tLocal4));
    ((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&tLocal2))->classic::protocol::v1::d2r_connection::AuthSessionResponse::~AuthSessionResponse();
    if (nLocal7)
    {
        void* pLocal8 = pArg3;
        if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
        {
            if (!pLocal8)
            {
                void* pLocal9 = pArg1;
                Object_145526170_4 tLocal10;
                ((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&tLocal10))->classic::protocol::v1::d2r_connection::AuthSessionResponse::AuthSessionResponse();
                sub_0000000145529840(pLocal9, &pArg2, &tLocal10);
                ((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&tLocal10))->classic::protocol::v1::d2r_connection::AuthSessionResponse::~AuthSessionResponse();
            }
        }
        else
        {
            if (!pLocal8)
            {
                if (true)
                {
                    Trap();
                }
                void* pLocal11 = pArg1;
                Object_145526170_5 tLocal12;
                ((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&tLocal12))->classic::protocol::v1::d2r_connection::AuthSessionResponse::AuthSessionResponse();
                void* pLocal13;
                sub_00000001451B5070(&pLocal13, 0, 2);
                sub_0000000145529840(pLocal11, &pLocal13, &tLocal12);
                ((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&tLocal12))->classic::protocol::v1::d2r_connection::AuthSessionResponse::~AuthSessionResponse();
            }
        }
        if (pLocal8)
        {
            void* pLocal14 = pArg1;
            sub_0000000145529840(pLocal14, &pArg2, pLocal8);
        }
        return;
    }
    void* pLocal15 = pArg1;
    Object_145526170_6 tLocal16;
    ((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&tLocal16))->classic::protocol::v1::d2r_connection::AuthSessionResponse::AuthSessionResponse();
    void* pLocal17;
    sub_00000001451B5070(&pLocal17, 0, 2);
    sub_0000000145529840(pLocal15, &pLocal17, &tLocal16);
    ((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&tLocal16))->classic::protocol::v1::d2r_connection::AuthSessionResponse::~AuthSessionResponse();
}
