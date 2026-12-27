// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2SkillStrc;
struct D2UnitStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_0000000140913260(UNIT*, void*, int, void(*)(void*,int,int,void*,short));   // 0x0000000140913260
int sub_0000000140913800(void*);   // 0x0000000140913800
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D1FF0(void*);   // 0x00000001409D1FF0
// iblis: differs the types here are placeholders, and the code is the same
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int sub_00000001409F4610(void*);   // 0x00000001409F4610
int sub_00000001409F4680(void*);   // 0x00000001409F4680
// iblis: differs the result is used here
int sub_00000001409F48A0(void*);   // 0x00000001409F48A0
// iblis: differs the result is used here
int sub_00000001409F4910(void*);   // 0x00000001409F4910
int sub_00000001409F5830(void*);   // 0x00000001409F5830
// iblis: differs the result is used here
int sub_00000001409F5BA0(UNIT*);   // 0x00000001409F5BA0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_0000000140C7D440(void*, void*);   // 0x0000000140C7D440
void sub_0000000140C7D4D0(void*, void*, int);   // 0x0000000140C7D4D0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void sub_0000000140C83FD0(D2ClientStrc*, UNIT*, unsigned short, unsigned short, int, int);   // 0x0000000140C83FD0
void sub_0000000140CCAE30(void*, void*, void*);   // 0x0000000140CCAE30
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
void PLRMSG_SendKnockbackStatus(void*, void*);   // 0x0000000140CCC0F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DEDC30(void*, void*);   // 0x0000000140DEDC30
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_STATES_SendStates(D2UnitStrc*, D2ClientStrc*, int);   // 0x0000000140DEDCD0
void sub_0000000140DEDD20(UNIT*, void*);   // 0x0000000140DEDD20
void SUNITMSG_SendHoverText(void*, void*);   // 0x0000000140DEDE30
void SUNITMSG_SendQueuedMessages(void*, void*);   // 0x0000000140DEE4A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BE5240
void sub_0000000140BE5240(void* pArg1, UNIT* pArg2, D2ClientStrc* pArg3, int nArg4)
{
    UNIT* pLocal1 = CLIENTS_GetPlayerFromClient(pArg3, 0);
    if (sub_00000001409F5BA0(pArg2))
    {
        int nLocal2 = 1;
        int nLocal3 = 0;
        if (sub_00000001409F3980(pArg2, 0x40000000))
        {
            nLocal2 = 0;
            nLocal3 = 1;
        }
        else
        {
            D2SkillStrc* pLocal4 = UNITS_GetUsedSkill(pArg2);
            if (pLocal4)
            {
                D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal4);
                if (pLocal5 && pLocal5->an24[4] & gdwBitMasks[6])
                    nLocal2 = 0;
            }
        }
        sub_0000000140C83FD0(pArg3, pArg2, UnitGetGameX(pArg2), UnitGetGameY(pArg2), nLocal2, nLocal3);
    }
    if (nArg4 == 0 && sub_00000001409F4910(pArg2))
    {
        sub_0000000140C7D440(pArg3, pArg2);
        sub_0000000140C7D4D0(pArg3, pArg2, 0);
    }
    if (sub_00000001409F4680(pArg2))
        sub_0000000140CCAE30(pArg1, pArg2, pArg3);
    SUNITMSG_SendQueuedMessages(pArg2, pArg3);
    if (sub_00000001409F4610(pArg2))
        sub_0000000140DEDC30(pArg2, pArg3);
    if (sub_00000001409F48A0(pArg2))
        SUNITMSG_SendHoverText(pArg2, pArg3);
    if (sub_00000001409F5830(pArg2))
        PLRMSG_SendKnockbackStatus(pArg2, pArg3);
    if (sub_00000001409D1FF0(pArg2))
        D2GAME_STATES_SendStates((D2UnitStrc*)pArg2, pArg3, 0);
    if (sub_0000000140913800(pArg2))
        sub_0000000140DEDD20(pArg2, pArg3);
    sub_0000000140913260(pArg2, pLocal1, 67, (void(*)(void*,int,int,void*,short))(void*)D2GAME_UpdateAttribute);
    sub_0000000140913260(pArg2, pLocal1, 68, (void(*)(void*,int,int,void*,short))(void*)D2GAME_UpdateAttribute);
    sub_0000000140913260(pArg2, pLocal1, 12, (void(*)(void*,int,int,void*,short))(void*)D2GAME_UpdateAttribute);
    sub_0000000140913260(pArg2, pLocal1, 0, (void(*)(void*,int,int,void*,short))(void*)D2GAME_UpdateAttribute);
    sub_0000000140913260(pArg2, pLocal1, 2, (void(*)(void*,int,int,void*,short))(void*)D2GAME_UpdateAttribute);
}
