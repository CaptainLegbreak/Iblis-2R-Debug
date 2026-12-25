// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144019A30;
struct Object_144019A30_1;
struct Object_144019A30_2;
struct Widget;
struct Object_144019A30_2
{
    char _unk0x00[0x90];
};
struct Object_144019A30_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_144019A30
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
bool sub_000000014158EA50();   // 0x000000014158EA50
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415E7330(void*);   // 0x00000001415E7330

// 0x0000000144019A30
void sub_0000000144019A30(Widget* pArg1, Object_144019A30_1* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_144019A30* pLocal2 = (Object_144019A30*)sub_0000000140699530(pArg2);
    void* pLocal3 = &pArg2->n88;
    Object_144019A30_2 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal4, (void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50() && sub_00000001415B5DE0(pArg1) && !sub_0000000140336690())
    {
        void* pLocal5;
        void* pLocal6;
        switch (pLocal2->n10)
        {
        case 22:
            pLocal6 = UISystem::GetPanel((void*)"LobbyBackgroundPanel");
            if (pLocal6)
            {
                void* pLocal7 = sub_00000001406A2C30(pLocal6, (void*)"ExitLobby");
                if (pLocal7)
                {
                    sub_00000001415E7330(pLocal7);
                    nLocal1 = 1;
                }
            }
            break;
        case 5:
            pLocal5 = UISystem::GetPanel((void*)"LobbyBackgroundPanel");
            if (pLocal5)
            {
                void* pLocal8 = sub_00000001406A2C30(pLocal5, (void*)"ChatGem");
                if (pLocal8)
                {
                    sub_00000001415E7330(pLocal8);
                    nLocal1 = 1;
                }
            }
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    pArg1->OnMessage(pArg2);
}
