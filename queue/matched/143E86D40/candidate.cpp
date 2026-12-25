// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct AttackerState; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { enum AttackerState_AttackerType : int; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { enum AttackerState_ChampionBonus : int; } } } }
struct Object_143C51A20;
struct Object_143C51AA0;
struct Object_143C51AE0;
struct Object_143C520E0;
struct Object_143C521A0;
struct Object_143C521E0;
struct Object_143E86BE0;
struct Object_143E86D40;
struct UNIT;
struct Object_143E86D40
{
    char _unk0x00[0x32];
    short n32;                              // 0x32
    char _unk0x34[0x2];
    short n36;                              // 0x36
};
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { 
struct AttackerState
{
    void set_attacker_type(Blizzard::Telemetry::Fenway::Client::AttackerState_AttackerType);   // 0x0000000143C51900
    void set_champion_bonus(Blizzard::Telemetry::Fenway::Client::AttackerState_ChampionBonus);   // 0x0000000143C519B0
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
}}}}
struct UNIT
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_000000014050BF00(int);   // 0x000000014050BF00
int MONSTER_IsChampionMonster(void*);   // 0x0000000140610AD0
int MONSTER_IsUniqueMonster(void*);   // 0x0000000140610B50
int MONSTER_IsMinionMonster(void*);   // 0x0000000140610B90
int MONSTER_IsSuperUniqueMonster(void*);   // 0x0000000140610BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned long long MONSTERUNIQUE_GetUMods(void*);   // 0x0000000140A80730
// iblis: differs eight bytes of the result are used here
void* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0
int sub_0000000140CA96B0(UNIT*);   // 0x0000000140CA96B0
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C515F0(void*);   // 0x0000000143C515F0
void* sub_0000000143C51680(void*);   // 0x0000000143C51680
void* sub_0000000143C51710(void*);   // 0x0000000143C51710
void sub_0000000143C51810(void*, int);   // 0x0000000143C51810
void sub_0000000143C51970(void*, unsigned char);   // 0x0000000143C51970
void sub_0000000143C51A20(Object_143C51A20*, unsigned char);   // 0x0000000143C51A20
void sub_0000000143C51A60(void*, unsigned char);   // 0x0000000143C51A60
void sub_0000000143C51AA0(Object_143C51AA0*, unsigned char);   // 0x0000000143C51AA0
void sub_0000000143C51AE0(Object_143C51AE0*, unsigned char);   // 0x0000000143C51AE0
void sub_0000000143C51B20(void*, unsigned char);   // 0x0000000143C51B20
void sub_0000000143C52060(void*, unsigned char);   // 0x0000000143C52060
void sub_0000000143C520A0(void*, unsigned char);   // 0x0000000143C520A0
void sub_0000000143C520E0(Object_143C520E0*, unsigned char);   // 0x0000000143C520E0
void sub_0000000143C52120(void*, unsigned char);   // 0x0000000143C52120
void sub_0000000143C521A0(Object_143C521A0*, unsigned char);   // 0x0000000143C521A0
void sub_0000000143C521E0(Object_143C521E0*, unsigned char);   // 0x0000000143C521E0
void sub_0000000143E35C80(int, int);   // 0x0000000143E35C80
void* sub_0000000143E35CC0();   // 0x0000000143E35CC0
void sub_0000000143E85880(void*, void*);   // 0x0000000143E85880
void sub_0000000143E86420(void*, UNIT*);   // 0x0000000143E86420
void sub_0000000143E86BE0(Object_143E86BE0*, UNIT*);   // 0x0000000143E86BE0
void* sub_0000000143E8FF90(void*);   // 0x0000000143E8FF90
void* sub_0000000143E90480(void*, void*);   // 0x0000000143E90480

// 0x0000000143E86D40
void sub_0000000143E86D40(Blizzard::Telemetry::Fenway::Client::AttackerState* pArg1)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000143E35CC0();
    pArg1->Slot3();
    if (pLocal1)
    {
        if (!UnitGetType(pLocal1))
        {
            void* pLocal2 = sub_000000014050BF00(pLocal1->n08);
            if (pLocal2)
            {
                sub_0000000143C51810(pArg1, pLocal1->n08);
                sub_0000000143E90480(pArg1, pLocal2);
            }
        }
        else
        {
            Object_143E86D40* pLocal3 = (Object_143E86D40*)sub_0000000140C1DDE0(pLocal1);
            if (pLocal3)
            {
                sub_0000000143C51810(pArg1, pLocal3->n32);
                sub_0000000143E90480(pArg1, StrGetStringById(pLocal3->n36));
                if (MONSTER_IsSuperUniqueMonster(pLocal1))
                    pArg1->set_attacker_type((Blizzard::Telemetry::Fenway::Client::AttackerState_AttackerType)5);
                else if (MONSTER_IsUniqueMonster(pLocal1) || MONSTER_IsMinionMonster(pLocal1))
                    pArg1->set_attacker_type((Blizzard::Telemetry::Fenway::Client::AttackerState_AttackerType)2);
                else if (MONSTER_IsChampionMonster(pLocal1))
                {
                    pArg1->set_attacker_type((Blizzard::Telemetry::Fenway::Client::AttackerState_AttackerType)1);
                    int nLocal4 = sub_0000000140CA96B0(pLocal1);
                    switch (nLocal4)
                    {
                    case 36:
                        pArg1->set_champion_bonus((Blizzard::Telemetry::Fenway::Client::AttackerState_ChampionBonus)1);
                        break;
                    case 37:
                        pArg1->set_champion_bonus((Blizzard::Telemetry::Fenway::Client::AttackerState_ChampionBonus)2);
                        break;
                    case 39:
                        pArg1->set_champion_bonus((Blizzard::Telemetry::Fenway::Client::AttackerState_ChampionBonus)3);
                        break;
                    case 38:
                        pArg1->set_champion_bonus((Blizzard::Telemetry::Fenway::Client::AttackerState_ChampionBonus)4);
                        break;
                    default:
                        pArg1->set_champion_bonus((Blizzard::Telemetry::Fenway::Client::AttackerState_ChampionBonus)0);
                    }
                }
                else
                    pArg1->set_attacker_type((Blizzard::Telemetry::Fenway::Client::AttackerState_AttackerType)0);
                unsigned char* pLocal5 = (unsigned char*)MONSTERUNIQUE_GetUMods(pLocal1);
                Object_143C51A20* pLocal6 = (Object_143C51A20*)sub_0000000143C51710(pArg1);
                if (pLocal5)
                {
                    for (int nLocal7 = 0; nLocal7 < 9; ++nLocal7)
                    {
                        unsigned char nLocal8 = pLocal5[nLocal7];
                        switch (nLocal8)
                        {
                        case 7:
                            sub_0000000143C51A60(pLocal6, 1);
                            break;
                        case 18:
                            sub_0000000143C51A20(pLocal6, 1);
                            break;
                        case 6:
                            sub_0000000143C51AA0((Object_143C51AA0*)pLocal6, 1);
                            break;
                        case 9:
                            sub_0000000143C51B20(pLocal6, 1);
                            break;
                        case 17:
                            sub_0000000143C52060(pLocal6, 1);
                            break;
                        case 8:
                            sub_0000000143C520A0(pLocal6, 1);
                            break;
                        case 25:
                            sub_0000000143C520E0((Object_143C520E0*)pLocal6, 1);
                            break;
                        case 29:
                            sub_0000000143C52120(pLocal6, 1);
                            break;
                        case 30:
                            sub_0000000143C51970(pLocal6, 1);
                            break;
                        case 28:
                            sub_0000000143C521A0((Object_143C521A0*)pLocal6, 1);
                            break;
                        case 5:
                            sub_0000000143C51AE0((Object_143C51AE0*)pLocal6, 1);
                            break;
                        case 26:
                            sub_0000000143C521E0((Object_143C521E0*)pLocal6, 1);
                        }
                    }
                }
            }
            else
                LogWrite((char const*)"\"TelemetryEncoder\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp", 882, (char const*)"Failed to encode a unit's attacker state, the monster stats were not available");
        }
        sub_0000000143E86420(sub_0000000143E8FF90(pArg1), pLocal1);
        sub_0000000143E86BE0((Object_143E86BE0*)sub_0000000143C51680(pArg1), pLocal1);
        sub_0000000143E85880(sub_0000000143C515F0(pArg1), pLocal1);
    }
    else
        LogWrite((char const*)"\"TelemetryEncoder\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp", 890, (char const*)"Failed to encode a unit's attacker state, the unit was not available");
    sub_0000000143E35C80(-1, 1);
}
