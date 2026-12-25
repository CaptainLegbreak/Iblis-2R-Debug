// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B77210();   // 0x0000000145B77210

struct Element_143E1FE10
{
    Element_143E1FE10(const char*, void*&&);   // 0x0000000143E1FE10
    void* _unk0x00;
    char _unk0x08[8];
};

extern char g_0000000148959810[];   // 0x0000000148959810
extern char g_0000000148959814[];   // 0x0000000148959814
extern char g_0000000148959818[];   // 0x0000000148959818
extern char g_000000014895981C[];   // 0x000000014895981C
extern char g_0000000148959820[];   // 0x0000000148959820
extern char g_0000000148959824[];   // 0x0000000148959824
extern char g_0000000148959828[];   // 0x0000000148959828
extern char g_000000014895982C[];   // 0x000000014895982C
extern char g_0000000148959830[];   // 0x0000000148959830
extern char g_0000000148959834[];   // 0x0000000148959834
extern char g_0000000148959838[];   // 0x0000000148959838
extern char g_000000014895983C[];   // 0x000000014895983C
extern char g_0000000148959840[];   // 0x0000000148959840
extern char g_0000000148959844[];   // 0x0000000148959844
extern char g_0000000148959848[];   // 0x0000000148959848
extern char g_000000014895984C[];   // 0x000000014895984C
extern char g_0000000148959850[];   // 0x0000000148959850
extern char g_0000000148959854[];   // 0x0000000148959854
extern char g_0000000148959858[];   // 0x0000000148959858
extern char g_000000014895985C[];   // 0x000000014895985C
extern char g_0000000148959860[];   // 0x0000000148959860
extern char g_0000000148959864[];   // 0x0000000148959864
extern char g_0000000148959868[];   // 0x0000000148959868
extern char g_000000014895987C[];   // 0x000000014895987C
extern char g_0000000148959880[];   // 0x0000000148959880
extern char g_0000000148959884[];   // 0x0000000148959884
extern char g_0000000148959888[];   // 0x0000000148959888
extern char g_0000000148959890[];   // 0x0000000148959890
extern char g_0000000148959898[];   // 0x0000000148959898
extern char g_00000001489598A8[];   // 0x00000001489598A8
extern char g_000000014B7A9060[];   // 0x000000014B7A9060
void* sub_0000000143E20130(void*);   // 0x0000000143E20130
void sub_0000000143E20180(void*, std::initializer_list<Element_143E1FE10>, void*, void*);   // 0x0000000143E20180
// iblis: differs a list of elements is passed

// 0x000000014031C110
void sub_000000014031C110()
{
    unsigned char nLocal2;
    unsigned char nLocal1;
    sub_0000000143E20180(g_000000014B7A9060, std::initializer_list<Element_143E1FE10>{ Element_143E1FE10((const char*)g_000000014895987C, (void*)"due to an internal server error."), Element_143E1FE10((const char*)g_0000000148959880, (void*)"because the server denied you. [Expect your connection to break]"), Element_143E1FE10((const char*)g_0000000148959888, (void*)"because message was not constructed properly."), Element_143E1FE10(",", (void*)"because BGS account is squelched."), Element_143E1FE10("\n", (void*)"because you are not authenticated with bgs."), Element_143E1FE10((const char*)g_0000000148959890, (void*)"because your game account does not exist on the server."), Element_143E1FE10("^", (void*)"because you are waiting on too many requests."), Element_143E1FE10("M", (void*)"because the specified program was incorrect."), Element_143E1FE10("\r", (void*)"because the server has not implemented this function."), Element_143E1FE10((const char*)g_0000000148959884, (void*)"because resource does not exist."), Element_143E1FE10((const char*)g_0000000148959898, (void*)"because specified target is invalid."), Element_143E1FE10((const char*)g_000000014895982C, (void*)"because the friends service was not initialized."), Element_143E1FE10((const char*)g_0000000148959818, (void*)"because you are already friends."), Element_143E1FE10((const char*)g_000000014895981C, (void*)"because you are not friends."), Element_143E1FE10((const char*)g_0000000148959834, (void*)"because you cannot request that level of friendship."), Element_143E1FE10((const char*)g_0000000148959828, (void*)"because you blocked that user."), Element_143E1FE10((const char*)g_0000000148959830, (void*)"because an invalid friend role was specified."), Element_143E1FE10((const char*)g_0000000148959824, (void*)"because the given invitation is invalid."), Element_143E1FE10((const char*)g_0000000148959838, (void*)"because that person has as many friends as possible."), Element_143E1FE10((const char*)g_000000014895983C, (void*)"because you have as many friends as possible."), Element_143E1FE10((const char*)g_0000000148959810, (void*)"because you have sent too many invitations."), Element_143E1FE10((const char*)g_0000000148959814, (void*)"because the target has received too many invitations."), Element_143E1FE10((const char*)g_0000000148959820, (void*)"because the invitation already exists."), Element_143E1FE10("1'", (void*)"because the channel you are joining is not setup."), Element_143E1FE10("!'", (void*)"because you have joined too many channels."), Element_143E1FE10((const char*)g_0000000148959844, (void*)"because the channel does not exist (anymore)."), Element_143E1FE10((const char*)g_0000000148959848, (void*)"because you are not a member of the channel."), Element_143E1FE10((const char*)g_0000000148959850, (void*)"because there was no such invitation."), Element_143E1FE10("*'", (void*)"because target has received too many invitations."), Element_143E1FE10((const char*)g_0000000148959864, (void*)"because you don't have the right permissions to perform this action."), Element_143E1FE10((const char*)g_000000014895985C, (void*)"because you tried to give invalid role."), Element_143E1FE10("''", (void*)"because the client role set does not match server information."), Element_143E1FE10((const char*)g_0000000148959860, (void*)"because the given role cannot be assigned."), Element_143E1FE10((const char*)g_000000014895984C, (void*)"because target was already in channel."), Element_143E1FE10((const char*)g_0000000148959868, (void*)"because the channel is not at the correct privacy level."), Element_143E1FE10((const char*)g_0000000148959854, (void*)"because there are too many outstanding invitations to join the channel."), Element_143E1FE10((const char*)g_0000000148959858, (void*)"because target was already invited to this channel."), Element_143E1FE10((const char*)g_0000000148959840, (void*)"because the channel is full."), Element_143E1FE10((const char*)g_00000001489598A8, (void*)"due to rpc error.") }, &nLocal1, sub_0000000143E20130(&nLocal2));
    atexit(sub_0000000145B77210);
}
