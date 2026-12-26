// iblis: std:c++17
// CPresenceHandler.cpp: the two field operations of a presence update. Names without a source are placeholders.
#include <initializer_list>

struct Message_1448401B0;
struct Entity_1448401B0;
struct Game_1448401B0;
struct Entities_1448401B0;
const Entity_1448401B0& sub_0000000143C84C70(const Message_1448401B0*);   // 0x0000000143C84C70
// iblis: differs the library's own name and prototype
const Game_1448401B0& sub_0000000143C891A0(const Message_1448401B0*);   // 0x0000000143C891A0
// iblis: differs the library's own name and prototype

struct EntityKey_1448401B0
{
    EntityKey_1448401B0(const Entity_1448401B0&);   // 0x000000014484FFB0
    EntityKey_1448401B0(const EntityKey_1448401B0&);
    void* _unk0x00[4];
};
struct GameKey_1448401B0
{
    GameKey_1448401B0(const Game_1448401B0&);   // 0x0000000144850620
    GameKey_1448401B0(const GameKey_1448401B0&);
    void* _unk0x00[5];
};
struct EntityText_1448401B0
{
    EntityText_1448401B0(EntityKey_1448401B0);   // 0x0000000144844410
    // iblis: differs a constructor
    ~EntityText_1448401B0();   // 0x0000000140C8B890
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[16];
    unsigned __int64 _unk0x18[2];
};
struct GameText_1448401B0
{
    GameText_1448401B0(GameKey_1448401B0);   // 0x0000000144844AB0
    // iblis: differs a constructor
    ~GameText_1448401B0();   // 0x0000000140C8B890
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[16];
    unsigned __int64 _unk0x18[2];
};
struct EntityElement_1448401B0
{
    EntityElement_1448401B0(const Entity_1448401B0&);   // 0x0000000144B4B1C0
    // iblis: differs a constructor
    ~EntityElement_1448401B0();   // 0x0000000144B4B170
    // iblis: differs a destructor
    unsigned __int64 _unk0x00[4];
};
struct GameElement_1448401B0
{
    GameElement_1448401B0(const Game_1448401B0&);   // 0x0000000144B4C650
    // iblis: differs a constructor
    ~GameElement_1448401B0();   // 0x0000000144B4C600
    // iblis: differs a destructor
    unsigned __int64 _unk0x00[5];
};
struct EntityAllocator_1448401B0
{
    EntityAllocator_1448401B0();   // 0x0000000143D98960
    // iblis: differs a constructor
};
struct GameAllocator_1448401B0
{
    GameAllocator_1448401B0();   // 0x0000000143C79610
    // iblis: differs a constructor
};
struct EntityElements_1448401B0
{
    EntityElements_1448401B0(std::initializer_list<EntityElement_1448401B0>, const EntityAllocator_1448401B0& = EntityAllocator_1448401B0());   // 0x0000000144852F00
    // iblis: differs a constructor
    ~EntityElements_1448401B0();   // 0x0000000143D9A3B0
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct GameElements_1448401B0
{
    GameElements_1448401B0(std::initializer_list<GameElement_1448401B0>, const GameAllocator_1448401B0& = GameAllocator_1448401B0());   // 0x00000001448530F0
    // iblis: differs a constructor
    ~GameElements_1448401B0();   // 0x0000000143C7C240
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct EntityHolder_1448401B0
{
    EntityHolder_1448401B0& operator=(const Entity_1448401B0&);   // 0x0000000143D41890
    // iblis: differs an operator
};
struct Presence_1448401B0
{
    char _unk0x00[0xA0];
    EntityHolder_1448401B0 tEntity;     // 0xA0
};
void sub_000000014483C520(Presence_1448401B0*, const EntityElements_1448401B0&, const EntityText_1448401B0&);   // 0x000000014483C520
// iblis: differs the library's own name and prototype
void sub_000000014483C5E0(Presence_1448401B0*, const GameElements_1448401B0&, const GameText_1448401B0&);   // 0x000000014483C5E0
// iblis: differs the library's own name and prototype

// 0x00000001448401B0
void sub_00000001448401B0(Presence_1448401B0* pPresence, const Message_1448401B0* pMessage)
{
    pPresence->tEntity = sub_0000000143C84C70(pMessage);
    sub_000000014483C520(pPresence, {EntityElement_1448401B0(sub_0000000143C84C70(pMessage))}, {sub_0000000143C84C70(pMessage)});
    sub_000000014483C5E0(pPresence, {GameElement_1448401B0(sub_0000000143C891A0(pMessage))}, {sub_0000000143C891A0(pMessage)});
}
