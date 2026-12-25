// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE0130;
struct Object_143FE0130_1;
struct Object_143FE0130_2;
struct Object_143FE0130_3;
struct Object_143FE0130_4;
struct Object_143FE0EE0_1;
struct Widget;
struct Object_143FE0130_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143FE0130_3
{
    char _unk0x00[0x90];
};
struct Object_143FE0130_2
{
    char _unk0x00[0x90];
};
struct Object_143FE0130_1
{
    char _unk0x00[0x90];
};
struct Object_143FE0130
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
bool sub_000000014158EA50();   // 0x000000014158EA50
void* GetPanel(void*);   // 0x000000014158F760
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415B5F10(void*, void*);   // 0x00000001415B5F10
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415E7330(void*);   // 0x00000001415E7330
void* sub_0000000141627FD0(void*);   // 0x0000000141627FD0
void sub_000000014197C070(void*);   // 0x000000014197C070
void sub_0000000143FE0EE0(Object_143FE0EE0_1*, int);   // 0x0000000143FE0EE0
void sub_0000000143FE0FA0(void*, int);   // 0x0000000143FE0FA0
void sub_0000000143FE1170(void*);   // 0x0000000143FE1170
void* sub_0000000143FE64E0(void*, void*);   // 0x0000000143FE64E0

// 0x0000000143FE0130
void sub_0000000143FE0130(Object_143FE0EE0_1* pArg1, Object_143FE0130* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_143FE0130* pLocal2 = pArg2;
    Object_143FE0130_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680(&tLocal3, (void*)"Lobby", (void*)5)))
    {
        void* pLocal4;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xBE4A3221293E3094ULL:
            sub_0000000143FE1170(pArg1);
            break;
        case 0xBD61DEF40C36DA1FULL:
            sub_0000000143FE0EE0(pArg1, -1);
            break;
        case 0x5BE69F5CD69C7DE7ULL:
            sub_0000000143FE0EE0(pArg1, 1);
            break;
        case 0xD2F6F05307DB5D86ULL:
            sub_0000000143FE0FA0(pArg1, 1);
            break;
        case 0xAAF82DAC3BD0F62EULL:
            sub_0000000143FE0FA0(pArg1, 0x7FFFFFFF);
            break;
        case 0xBDE9F0655427505EULL:
            pLocal4 = *(void**)sub_0000000141627FD0(pArg2);
            sub_000000014197C070(pLocal4);
        }
    }
    else
    {
        Object_143FE0130* pLocal5 = pArg2;
        Object_143FE0130_2 tLocal6;
        Object_143FE0130_3 tLocal7;
        void* pLocal8;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680(&tLocal7, (void*)"InputMessage", (void*)12)) && (pLocal8 = &pArg2->n88, sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal6, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50() && sub_00000001415B5DE0(pArg1))
        {
            Object_143FE0130_4* pLocal9 = (Object_143FE0130_4*)sub_0000000140699530(pArg2);
            void* pLocal10;
            switch (pLocal9->n10)
            {
            case 19:
                sub_0000000143FE0EE0(pArg1, -1);
                nLocal1 = 1;
                break;
            case 20:
                sub_0000000143FE0EE0(pArg1, 1);
                nLocal1 = 1;
                break;
            case 22:
                pLocal10 = GetPanel((void*)"LobbyBackgroundPanel");
                if (pLocal10)
                {
                    void* pLocal11 = sub_00000001406A2C30(pLocal10, (void*)"ExitLobby");
                    if (pLocal11)
                    {
                        sub_00000001415E7330(pLocal11);
                        void* pLocal12 = sub_0000000143FE64E0(pArg1, (void*)"personalRankUp");
                        if (pLocal12)
                            sub_00000001415B5F10(pArg1, pLocal12);
                        nLocal1 = 1;
                    }
                }
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}
