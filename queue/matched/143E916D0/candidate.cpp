// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct ItemDetails; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { enum ItemDetails_Container : int; } } } }
struct Object_143BFF7D0;
struct UNIT;
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { 
struct ItemDetails
{
    void set_container(Blizzard::Telemetry::Fenway::Client::ItemDetails_Container);   // 0x0000000143BFF6A0
};
}}}}

int UnitGetControlIndex();   // 0x0000000140367E00
void* UnitGetFromId(int, int);   // 0x000000014039C750
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int ROSTERPETS_FindPetIdByOwner(void*, int, int);   // 0x00000001405111B0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
unsigned char ItemGetBodyLoc(UNIT*);   // 0x0000000140A3F330
unsigned char ItemGetInvPage(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143BFF7D0(Object_143BFF7D0*, int);   // 0x0000000143BFF7D0

// 0x0000000143E916D0
void sub_0000000143E916D0(Blizzard::Telemetry::Fenway::Client::ItemDetails* pArg1, void* pArg2, UNIT* pArg3)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pArg3 || !pLocal1 || !pArg1 || !pArg2)
    {
        LogWrite((char const*)"\"TelemetryItemEncoder\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryItemEncoder.cpp", 49, (char const*)"EncodeItemQuality(): Control Unit, Item, or item details is invalid");
        return;
    }
    unsigned char nLocal2 = ItemGetInvPage(pArg3);
    int nLocal3 = ROSTERPETS_FindPetIdByOwner(UnitGetControl(UnitGetControlIndex()), 7, 0);
    void* pLocal4 = nullptr;
    if (nLocal3 != -1)
        pLocal4 = UnitGetFromId(nLocal3, 1);
    if (pLocal4 && pLocal4 == pArg2)
        pArg1->set_container((Blizzard::Telemetry::Fenway::Client::ItemDetails_Container)4);
    else if (nLocal2 == 4)
        pArg1->set_container((Blizzard::Telemetry::Fenway::Client::ItemDetails_Container)5);
    else if (nLocal2 == 1 || nLocal2 == 2)
        pArg1->set_container((Blizzard::Telemetry::Fenway::Client::ItemDetails_Container)8);
    else if (nLocal2 == 3)
        pArg1->set_container((Blizzard::Telemetry::Fenway::Client::ItemDetails_Container)7);
    int nLocal5 = sub_0000000140A725A0(pArg3);
    switch (nLocal5)
    {
    case 1:
        pArg1->set_container((Blizzard::Telemetry::Fenway::Client::ItemDetails_Container)1);
        break;
    case 2:
        pArg1->set_container((Blizzard::Telemetry::Fenway::Client::ItemDetails_Container)2);
        break;
    case 3:
        pArg1->set_container((Blizzard::Telemetry::Fenway::Client::ItemDetails_Container)3);
    }
    int nLocal6 = ItemGetBodyLoc(pArg3);
    sub_0000000143BFF7D0((Object_143BFF7D0*)pArg1, nLocal6);
}
