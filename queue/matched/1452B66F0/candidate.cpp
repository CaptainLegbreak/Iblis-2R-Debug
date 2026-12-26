// iblis: std:c++17
#include <initializer_list>
#include <utility>

using Entry_1452C0E50 = std::pair<void* const, const char*>;
struct Hash_1452C0E50 {};
struct Equal_1452C0E50 {};
struct Allocator_1452BFE00
{
    Allocator_1452BFE00();   // 0x00000001452BFE00
};
struct Iterator_1452C31A0
{
    bool operator!=(const Iterator_1452C31A0&) const;   // 0x00000001452C31A0
    Entry_1452C0E50* operator->() const;   // 0x00000001452C3A00
    void* _unk0x00[3];
};
struct Map_1452C0E50
{
    Map_1452C0E50(std::initializer_list<Entry_1452C0E50>, unsigned long long = 8, const Hash_1452C0E50& = Hash_1452C0E50(), const Equal_1452C0E50& = Equal_1452C0E50(), const Allocator_1452BFE00& = Allocator_1452BFE00());   // 0x00000001452C0E50
    ~Map_1452C0E50();   // 0x00000001452C25E0
    Iterator_1452C31A0 sub_00000001452CD900(void* const&);   // 0x00000001452CD900
    Iterator_1452C31A0 sub_00000001452CC7A0();   // 0x00000001452CC7A0
    void* _unk0x00[5];
};

void* sub_0000000143C60060(int, int);   // 0x0000000143C60060

// 0x00000001452B66F0
const char* sub_00000001452B66F0(void* pArg1)
{
    static const Map_1452C0E50 s_names({   // 0x000000014B89BF88
        { sub_0000000143C60060(3, 70), "[INTERNAL] Lobby_NotExist" },
        { sub_0000000143C60060(3, 71), "[INTERNAL] Lobby_InviteRemote" },
        { sub_0000000143C60060(3, 72), "[INTERNAL] Lobby_NotOwner" },
        { sub_0000000143C60060(3, 73), "[INTERNAL] Lobby_Locked" },
        { sub_0000000143C60060(3, 74), "[INTERNAL] Lobby_AlreadyIn" },
        { sub_0000000143C60060(3, 75), "[INTERNAL] Lobby_SelfInviting" },
        { sub_0000000143C60060(3, 76), "[INTERNAL] Lobby_AlreadyInvited" },
        { sub_0000000143C60060(3, 83), "[INTERNAL] TeamLobby_InvitingInviter" },
        { sub_0000000143C60060(3, 80), "[INTERNAL] TeamLobby_AlreadyInATeam" },
        { sub_0000000143C60060(3, 81), "[INTERNAL] TeamLobby_ReceivingInvite" },
        { sub_0000000143C60060(3, 82), "[INTERNAL] TeamLobby_SendingInvite" } });
    const Iterator_1452C31A0& iter = const_cast<Map_1452C0E50&>(s_names).sub_00000001452CD900(pArg1);
    return iter != const_cast<Map_1452C0E50&>(s_names).sub_00000001452CC7A0() ? iter->second : "[INTERNAL] Rpc Failed";
}
