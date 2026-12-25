// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_143CC2F30;
struct Object_145446D60;
struct Object_145446D60_1;
struct Object_145446D60_2;
struct Object_145446D60_3;
struct Object_145446D60_4;
struct Object_145446D60_5;
struct Object_145446D60_6;
struct Object_145446D60
{
    unsigned char n00;                  // 0x00
};
struct Object_145446D60_1
{
    long long _unk0x00[16];
};
struct Object_145446D60_2
{
    void* _unk0x00[6];
};
struct Object_145446D60_3
{
    void* _unk0x00[5];
};
struct Object_145446D60_4
{
    void* _unk0x00[16];
};
struct Object_145446D60_5
{
    void* _unk0x00[16];
};
struct Object_145446D60_6
{
    void* _unk0x00[16];
};
struct Interface_145446D60
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_145446D60_1
{
    virtual void vf0();
    virtual void* vf1(void*);
};

namespace classic {
namespace protocol {
namespace external {
namespace v1 {
namespace game_management {
struct GameDetailResponse
{
    GameDetailResponse();   // 0x00000001454088E0
    ~GameDetailResponse();   // 0x0000000145408940
    void* _unk0x00[1];
};
}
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
bool sub_0000000145444A60(void*);   // 0x0000000145444A60
void sub_000000014544B0C0(void*, void*, void*);   // 0x000000014544B0C0

// 0x0000000145446D60
void sub_0000000145446D60(Object_145446D60* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000145444A60(&pArg1->n00))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(callback)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\include\\Rpc\\Transport.h", 276);
        sub_0000000144FEBC80();
    }
    Object_145446D60_1 tLocal2;
    void* pLocal1 = &((classic::protocol::external::v1::game_management::GameDetailResponse*)(&tLocal2))->classic::protocol::external::v1::game_management::GameDetailResponse::GameDetailResponse();
    Object_145446D60_2 tLocal4;
    void* pLocal3 = ((Interface_145446D60*)pLocal1)->vf1(&tLocal4);
    Object_145446D60_3 tLocal6;
    void* pLocal5 = ((Interface_145446D60_1*)pArg3)->vf1(&tLocal6);
    unsigned char nLocal7 = (unsigned char)sub_000000014034CF20(pLocal5, pLocal3);
    FreeBuffer(*(Buffer*)(&tLocal6));
    FreeBuffer(*(Buffer*)(&tLocal4));
    ((classic::protocol::external::v1::game_management::GameDetailResponse*)(&tLocal2))->classic::protocol::external::v1::game_management::GameDetailResponse::~GameDetailResponse();
    if (nLocal7)
    {
        void* pLocal8 = pArg3;
        if (!sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
        {
            if (!pLocal8)
            {
                void* pLocal9 = pArg1;
                Object_145446D60_4 tLocal10;
                ((classic::protocol::external::v1::game_management::GameDetailResponse*)(&tLocal10))->classic::protocol::external::v1::game_management::GameDetailResponse::GameDetailResponse();
                sub_000000014544B0C0(pLocal9, &pArg2, &tLocal10);
                ((classic::protocol::external::v1::game_management::GameDetailResponse*)(&tLocal10))->classic::protocol::external::v1::game_management::GameDetailResponse::~GameDetailResponse();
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
                Object_145446D60_5 tLocal12;
                ((classic::protocol::external::v1::game_management::GameDetailResponse*)(&tLocal12))->classic::protocol::external::v1::game_management::GameDetailResponse::GameDetailResponse();
                void* pLocal13;
                sub_00000001451B5070(&pLocal13, 0, 2);
                sub_000000014544B0C0(pLocal11, &pLocal13, &tLocal12);
                ((classic::protocol::external::v1::game_management::GameDetailResponse*)(&tLocal12))->classic::protocol::external::v1::game_management::GameDetailResponse::~GameDetailResponse();
            }
        }
        if (pLocal8)
        {
            void* pLocal14 = pArg1;
            sub_000000014544B0C0(pLocal14, &pArg2, pLocal8);
        }
        return;
    }
    void* pLocal15 = pArg1;
    Object_145446D60_6 tLocal16;
    ((classic::protocol::external::v1::game_management::GameDetailResponse*)(&tLocal16))->classic::protocol::external::v1::game_management::GameDetailResponse::GameDetailResponse();
    void* pLocal17;
    sub_00000001451B5070(&pLocal17, 0, 2);
    sub_000000014544B0C0(pLocal15, &pLocal17, &tLocal16);
    ((classic::protocol::external::v1::game_management::GameDetailResponse*)(&tLocal16))->classic::protocol::external::v1::game_management::GameDetailResponse::~GameDetailResponse();
}
