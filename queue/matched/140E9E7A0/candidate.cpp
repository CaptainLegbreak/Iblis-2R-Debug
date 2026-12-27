// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2UnitStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140913800(void*);   // 0x0000000140913800
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D1FF0(void*);   // 0x00000001409D1FF0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
int sub_00000001409D2F70(void*);   // 0x00000001409D2F70
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F4610(void*);   // 0x00000001409F4610
int sub_00000001409F4680(void*);   // 0x00000001409F4680
// iblis: differs the result is used here
int sub_00000001409F48A0(void*);   // 0x00000001409F48A0
// iblis: differs the result is used here
int sub_00000001409F4910(void*);   // 0x00000001409F4910
int sub_00000001409F5830(void*);   // 0x00000001409F5830
// iblis: differs the result is used here
void sub_00000001409F58D0(void*, int);   // 0x00000001409F58D0
int sub_00000001409F5960(void*);   // 0x00000001409F5960
int sub_00000001409F5BA0(UNIT*);   // 0x00000001409F5BA0
int sub_00000001409F5C10(void*);   // 0x00000001409F5C10
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
void sub_0000000140BE1990(void*, void*);   // 0x0000000140BE1990
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C75290(void*, unsigned char, unsigned char, int);   // 0x0000000140C75290
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C76C30(void*, unsigned char, unsigned char, int, unsigned short, unsigned short, int, int);   // 0x0000000140C76C30
void ClientSend_SCMD_REMOVEUNIT(void*, unsigned char, unsigned char, int);   // 0x0000000140C76EA0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140C7D440(void*, void*);   // 0x0000000140C7D440
void sub_0000000140C7D4D0(void*, void*, int);   // 0x0000000140C7D4D0
void sub_0000000140C9A590(D2GameStrc*, UNIT*, ROOM*);   // 0x0000000140C9A590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C9D7B0(UNIT*);   // 0x0000000140C9D7B0
void sub_0000000140DEDC30(void*, void*);   // 0x0000000140DEDC30
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_STATES_SendStates(D2UnitStrc*, D2ClientStrc*, int);   // 0x0000000140DEDCD0
void sub_0000000140DEDD20(UNIT*, void*);   // 0x0000000140DEDD20
void SUNITMSG_SendHoverText(void*, void*);   // 0x0000000140DEDE30
void SUNITMSG_SendQueuedMessages(void*, void*);   // 0x0000000140DEE4A0
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERMSG_SendMonsterModeUpdate(void*, void*, void*);   // 0x0000000140E9DEE0
void sub_0000000140E9EAB0(UNIT*, void*);   // 0x0000000140E9EAB0
void sub_0000000140E9EC90(UNIT*, void*);   // 0x0000000140E9EC90

// 0x0000000140E9E7A0
void sub_0000000140E9E7A0(D2GameStrc* pArg1, UNIT* pArg2, D2ClientStrc* pArg3, int nArg4)
{
    if (nArg4 != 0 && (UnitIsDead(pArg2) && sub_00000001409D2F20(pArg2) || sub_0000000140C9D7B0(pArg2) && sub_00000001409D2F70(pArg2)))
        return;
    if (nArg4 == 0 && sub_00000001409F4680(pArg2) && sub_0000000140C9D7B0(pArg2) && sub_00000001409D2F70(pArg2))
    {
        ClientSend_SCMD_REMOVEUNIT(pArg3, 10, UnitGetType(pArg2), UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 108));
        return;
    }
    if (nArg4 == 0 && sub_00000001409F4910(pArg2))
    {
        sub_0000000140C7D440(pArg3, pArg2);
        sub_0000000140C7D4D0(pArg3, pArg2, 0);
    }
    if (sub_00000001409F5BA0(pArg2))
    {
        sub_0000000140C76C30(pArg3, 21, UnitGetType(pArg2), UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 120), UnitGetGameX(pArg2), UnitGetGameY(pArg2), 1, 0);
        sub_0000000140C9A590(pArg1, pArg2, nullptr);
    }
    if (sub_00000001409F4680(pArg2))
        MONSTERMSG_SendMonsterModeUpdate(pArg1, pArg2, pArg3);
    sub_00000001409F58D0(pArg2, 0);
    SUNITMSG_SendQueuedMessages(pArg2, pArg3);
    if (sub_00000001409F48A0(pArg2))
        SUNITMSG_SendHoverText(pArg2, pArg3);
    if (MONSTERS_GetHirelingAct(pArg2) && (sub_00000001409F5C10(pArg2) || nArg4 != 0))
    {
        if (nArg4 == 0)
            sub_0000000140C75290(pArg3, 146, 1, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 133));
        sub_0000000140BE1990(pArg2, pArg3);
    }
    if (sub_00000001409F4610(pArg2))
        sub_0000000140DEDC30(pArg2, pArg3);
    if (sub_00000001409F5830(pArg2))
        sub_0000000140E9EC90(pArg2, pArg3);
    if (nArg4 == 0 && sub_00000001409D1FF0(pArg2))
        D2GAME_STATES_SendStates((D2UnitStrc*)pArg2, pArg3, 0);
    if (sub_0000000140913800(pArg2))
        sub_0000000140DEDD20(pArg2, pArg3);
    if (sub_00000001409F5960(pArg2))
        sub_0000000140E9EAB0(pArg2, pArg3);
}
